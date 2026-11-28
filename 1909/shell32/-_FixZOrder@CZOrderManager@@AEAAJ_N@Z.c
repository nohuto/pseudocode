/*
 * XREFs of ?_FixZOrder@CZOrderManager@@AEAAJ_N@Z @ 0x18004BF70
 * Callers:
 *     ?FixZOrder@CZOrderManager@@UEAAJXZ @ 0x18004BF60 (-FixZOrder@CZOrderManager@@UEAAJXZ.c)
 *     ?InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z @ 0x1804BC900 (-InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z.c)
 *     ?SetZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z @ 0x1804BCA70 (-SetZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?s_EventHookCB@CZOrderManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x1804BCB20 (-s_EventHookCB@CZOrderManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 * Callees:
 *     DSA_GetItem @ 0x18004C990 (DSA_GetItem.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?s_GetWindowAfter@CZOrderManager@@CAPEAUHWND__@@PEAU2@@Z @ 0x1804BCB68 (-s_GetWindowAfter@CZOrderManager@@CAPEAUHWND__@@PEAU2@@Z.c)
 */

__int64 __fastcall CZOrderManager::_FixZOrder(CZOrderManager *this, char a2)
{
  int *v4; // rax
  int Error; // edi
  int v6; // r13d
  bool v7; // r14
  int v8; // esi
  int v10; // esi
  bool v11; // zf
  HWND WindowAfter; // rax
  bool v13; // zf
  HWND Window; // rax
  __int64 v15; // rcx
  HDWP v16; // r14
  int v17; // esi
  HWND v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rcx
  HWND pitem; // [rsp+40h] [rbp-20h] BYREF
  HWND hWndInsertAfter; // [rsp+48h] [rbp-18h] BYREF

  if ( *((_BYTE *)this + 32) )
    return (unsigned int)-2147467259;
  v4 = (int *)*((_QWORD *)this + 2);
  Error = 0;
  if ( v4 )
    v6 = *v4;
  else
    v6 = 0;
  v7 = 0;
  if ( *((_QWORD *)this + 3) == 1LL )
  {
    v8 = v6 - 1;
    while ( 1 )
    {
      if ( v8 < 0 )
        goto LABEL_7;
      if ( DSA_GetItem(*((HDSA *)this + 2), v8, &pitem) )
      {
        if ( v6 - 1 == v8 )
        {
          v11 = CZOrderManager::s_GetWindowAfter(pitem) == *((HWND *)this + 3);
LABEL_17:
          v7 = !v11;
          goto LABEL_18;
        }
        if ( DSA_GetItem(*((HDSA *)this + 2), v8 + 1, &hWndInsertAfter) )
        {
          WindowAfter = CZOrderManager::s_GetWindowAfter(pitem);
          v11 = WindowAfter == hWndInsertAfter;
          goto LABEL_17;
        }
      }
LABEL_18:
      --v8;
      if ( v7 )
        goto LABEL_7;
    }
  }
  v10 = 0;
  while ( v10 < v6 )
  {
    if ( DSA_GetItem(*((HDSA *)this + 2), v10, &pitem) )
    {
      if ( !v10 && (a2 || *((_QWORD *)this + 3)) )
      {
        v13 = GetWindow(pitem, 3u) == *((HWND *)this + 3);
LABEL_28:
        v7 = !v13;
        goto LABEL_29;
      }
      if ( DSA_GetItem(*((HDSA *)this + 2), v10 - 1, &hWndInsertAfter) )
      {
        Window = GetWindow(pitem, 3u);
        v13 = Window == hWndInsertAfter;
        goto LABEL_28;
      }
    }
LABEL_29:
    ++v10;
    if ( v7 )
      break;
  }
LABEL_7:
  if ( !v7 )
    return (unsigned int)Error;
  v16 = BeginDeferWindowPos(v6);
  if ( !v16 )
    return (unsigned int)ResultFromKnownLastError(v15);
  v17 = 0;
  while ( 2 )
  {
    if ( v17 < v6 )
    {
      if ( DSA_GetItem(*((HDSA *)this + 2), v17, &pitem) )
      {
        if ( !v17 && (a2 || *((_QWORD *)this + 3)) )
        {
          v18 = (HWND)*((_QWORD *)this + 3);
LABEL_42:
          v16 = DeferWindowPos(v16, pitem, v18, 0, 0, 0, 0, 0x213u);
          if ( !v16 )
            Error = ResultFromKnownLastError(v19);
        }
        else if ( DSA_GetItem(*((HDSA *)this + 2), v17 - 1, &hWndInsertAfter) )
        {
          v18 = hWndInsertAfter;
          goto LABEL_42;
        }
      }
      ++v17;
      if ( Error < 0 )
        break;
      continue;
    }
    break;
  }
  if ( Error >= 0 )
  {
    *((_BYTE *)this + 32) = 1;
    if ( !EndDeferWindowPos(v16) )
      Error = ResultFromKnownLastError(v20);
    *((_BYTE *)this + 32) = 0;
  }
  return (unsigned int)Error;
}
