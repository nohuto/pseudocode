/*
 * XREFs of ?PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z @ 0x18001FB68
 * Callers:
 *     ?s_DispatchCallback@CCollapsingClient@@KAXPEAUHWND__@@I_K_J@Z @ 0x18001FB30 (-s_DispatchCallback@CCollapsingClient@@KAXPEAUHWND__@@I_K_J@Z.c)
 *     ?v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180094020 (-v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180094830 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180097150 (DSA_Create.c)
 *     DSA_DeleteItem @ 0x18009ECA0 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

void __fastcall CChangeNotify::PendingCallbacks(CChangeNotify *this, HWND a2, int a3)
{
  HDSA v3; // rax
  bool v7; // cl
  int v8; // edi
  int *v9; // rax
  int v10; // edx
  HANDLE v11; // rax
  void *v12; // rdi
  const unsigned __int16 *FileNameW; // rax
  void *v14; // rcx
  char v15; // si
  int v16; // edi
  void *v17; // rcx
  HWND *ItemPtr; // rax
  HWND *v19; // rax
  DWORD dwProcessId[4]; // [rsp+20h] [rbp-E0h] BYREF
  HWND pitem; // [rsp+30h] [rbp-D0h] BYREF
  char v22; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v23[260]; // [rsp+3Ah] [rbp-C6h] BYREF
  WCHAR ClassName[263]; // [rsp+242h] [rbp+142h] BYREF
  DWORD dwSize[4]; // [rsp+450h] [rbp+350h] BYREF
  WCHAR ExeName[264]; // [rsp+460h] [rbp+360h] BYREF

  v3 = (HDSA)*((_QWORD *)this + 14);
  if ( v3 || (v3 = g_pfn_DSA_Create(1056, 20), (*((_QWORD *)this + 14) = v3) != 0LL) )
  {
    if ( a3 )
    {
      v7 = 0;
      v8 = 0;
      do
      {
        v9 = (int *)*((_QWORD *)this + 14);
        if ( v9 )
          v10 = *v9;
        else
          v10 = 0;
        if ( v8 >= v10 )
          break;
        ItemPtr = (HWND *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 14), v8);
        v7 = a2 == *ItemPtr;
        ++v8;
      }
      while ( a2 != *ItemPtr );
      if ( !v7 )
      {
        v22 = 0;
        pitem = a2;
        memset_0(v23, 0, 0x416uLL);
        GetWindowThreadProcessId(a2, dwProcessId);
        v11 = OpenProcess(0x400u, 0, dwProcessId[0]);
        v12 = v11;
        if ( v11 )
        {
          dwSize[0] = 260;
          if ( QueryFullProcessImageNameW(v11, 0, ExeName, dwSize) )
          {
            FileNameW = PathFindFileNameW(ExeName);
            StringCchCopyW(v23, 0x104uLL, FileNameW);
          }
          CloseHandle(v12);
        }
        GetClassNameW(a2, ClassName, 260);
        DSA_InsertItem(*((HDSA *)this + 14), 0x7FFFFFFF, &pitem);
      }
      v14 = (void *)*((_QWORD *)this + 15);
      if ( v14 )
        ResetEvent(v14);
      else
        *((_QWORD *)this + 15) = CreateEventW(0LL, 1, 0, 0LL);
    }
    else
    {
      v15 = 0;
      v16 = *(_DWORD *)v3 - 1;
      if ( v16 < 0 )
        goto LABEL_22;
      do
      {
        if ( a2 == *(HWND *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 14), v16)
          || (v19 = (HWND *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 14), v16), !IsWindow(*v19)) )
        {
          g_pfn_DSA_DeleteItem(*((HDSA *)this + 14), v16);
        }
        else if ( !*((_BYTE *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 14), v16) + 8) )
        {
          v15 = 1;
        }
        --v16;
      }
      while ( v16 >= 0 );
      if ( !v15 )
      {
LABEL_22:
        v17 = (void *)*((_QWORD *)this + 15);
        if ( v17 )
          SetEvent(v17);
      }
    }
  }
}
