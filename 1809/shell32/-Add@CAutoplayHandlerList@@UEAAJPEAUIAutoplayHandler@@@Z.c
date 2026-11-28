/*
 * XREFs of ?Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z @ 0x18030D930
 * Callers:
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@@@Z @ 0x1803121F8 (-_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x18031255C (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x1803126E0 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180097900 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoplayHandlerList::Add(CAutoplayHandlerList *this, struct IAutoplayHandler *a2)
{
  int v4; // ebx
  struct _DPA *v5; // rcx
  int v6; // r14d
  int v7; // esi
  PVOID Ptr; // rax
  PVOID v9; // r12
  int v10; // edx
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  int v13; // [rsp+28h] [rbp-28h] BYREF
  int v14; // [rsp+2Ch] [rbp-24h] BYREF
  FILETIME FileTime1; // [rsp+30h] [rbp-20h] BYREF
  FILETIME FileTime2; // [rsp+38h] [rbp-18h] BYREF

  FileTime1 = 0LL;
  (*(void (__fastcall **)(struct IAutoplayHandler *, FILETIME *))(*(_QWORD *)a2 + 96LL))(a2, &FileTime1);
  v4 = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv);
  if ( v4 >= 0 )
  {
    v5 = (struct _DPA *)*((_QWORD *)this + 2);
    if ( v5 )
      v6 = *(_DWORD *)v5;
    else
      v6 = 0;
    v7 = 0;
    if ( v6 <= 0 )
    {
LABEL_12:
      v10 = 0x7FFFFFFF;
    }
    else
    {
      while ( 1 )
      {
        Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 2), v7);
        v9 = Ptr;
        if ( Ptr )
        {
          (*(void (__fastcall **)(PVOID, LPVOID, int *))(*(_QWORD *)Ptr + 152LL))(Ptr, pv, &v13);
          (*(void (__fastcall **)(PVOID, struct IAutoplayHandler *, int *))(*(_QWORD *)v9 + 160LL))(v9, a2, &v14);
          if ( !v13 || v14 )
            goto LABEL_17;
          (*(void (__fastcall **)(PVOID, FILETIME *))(*(_QWORD *)v9 + 96LL))(v9, &FileTime2);
          if ( CompareFileTime(&FileTime1, &FileTime2) > 0 )
            break;
        }
        if ( ++v7 >= v6 )
        {
          v5 = (struct _DPA *)*((_QWORD *)this + 2);
          goto LABEL_12;
        }
      }
      v5 = (struct _DPA *)*((_QWORD *)this + 2);
      v10 = v7;
    }
    if ( DPA_InsertPtr(v5, v10, a2) == -1 )
    {
      v4 = -2147024882;
    }
    else
    {
      v4 = 0;
      (*(void (__fastcall **)(struct IAutoplayHandler *))(*(_QWORD *)a2 + 8LL))(a2);
    }
LABEL_17:
    CoTaskMemFree(pv);
  }
  return (unsigned int)v4;
}
