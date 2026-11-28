/*
 * XREFs of ?_FixZOrder@CZOrderManager@@AEAAJ_N@Z @ 0x18009B47C
 * Callers:
 *     ?FixZOrder@CZOrderManager@@UEAAJXZ @ 0x18009B530 (-FixZOrder@CZOrderManager@@UEAAJXZ.c)
 *     ?InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z @ 0x1804482C0 (-InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z.c)
 *     ?SetZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z @ 0x180448480 (-SetZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?s_EventHookCB@CZOrderManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x1804485A0 (-s_EventHookCB@CZOrderManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     DSA_GetItem @ 0x18009FAC0 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?s_GetWindowAfter@CZOrderManager@@CAPEAUHWND__@@PEAU2@@Z @ 0x1804485DC (-s_GetWindowAfter@CZOrderManager@@CAPEAUHWND__@@PEAU2@@Z.c)
 */

__int64 __fastcall CZOrderManager::_FixZOrder(CZOrderManager *this, char a2)
{
  unsigned int v4; // r15d
  signed int Error; // ebx
  int *v6; // rax
  int v7; // r13d
  bool v8; // si
  int v9; // ebx
  bool v11; // zf
  HWND WindowAfter; // rax
  int v13; // ebx
  bool v14; // zf
  HWND Window; // rax
  HDWP v16; // r14
  int v17; // esi
  HWND v18; // r8
  HWND pitem; // [rsp+40h] [rbp-20h] BYREF
  HWND hWndInsertAfter; // [rsp+48h] [rbp-18h] BYREF

  v4 = *((_BYTE *)this + 32) != 0 ? 0x80004005 : 0;
  Error = v4;
  if ( *((_BYTE *)this + 32) )
    return (unsigned int)Error;
  v6 = (int *)*((_QWORD *)this + 2);
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  v8 = 0;
  if ( *((_QWORD *)this + 3) == 1LL )
  {
    v9 = v7 - 1;
    while ( 1 )
    {
      if ( v9 < 0 )
        goto LABEL_7;
      if ( DSA_GetItem(*((HDSA *)this + 2), v9, &pitem) )
      {
        if ( v7 - 1 == v9 )
        {
          v11 = CZOrderManager::s_GetWindowAfter(pitem) == *((HWND *)this + 3);
LABEL_15:
          v8 = !v11;
          goto LABEL_16;
        }
        if ( DSA_GetItem(*((HDSA *)this + 2), v9 + 1, &hWndInsertAfter) )
        {
          WindowAfter = CZOrderManager::s_GetWindowAfter(pitem);
          v11 = WindowAfter == hWndInsertAfter;
          goto LABEL_15;
        }
      }
LABEL_16:
      --v9;
      if ( v8 )
        goto LABEL_7;
    }
  }
  v13 = 0;
  while ( v13 < v7 )
  {
    if ( DSA_GetItem(*((HDSA *)this + 2), v13, &pitem) )
    {
      if ( !v13 && (a2 || *((_QWORD *)this + 3)) )
      {
        v14 = GetWindow(pitem, 3u) == *((HWND *)this + 3);
LABEL_27:
        v8 = !v14;
        goto LABEL_28;
      }
      if ( DSA_GetItem(*((HDSA *)this + 2), v13 - 1, &hWndInsertAfter) )
      {
        Window = GetWindow(pitem, 3u);
        v14 = Window == hWndInsertAfter;
        goto LABEL_27;
      }
    }
LABEL_28:
    ++v13;
    if ( v8 )
      break;
  }
LABEL_7:
  Error = v4;
  if ( !v8 )
    return (unsigned int)Error;
  v16 = BeginDeferWindowPos(v7);
  if ( !v16 )
    return (unsigned int)ResultFromKnownLastError();
  v17 = 0;
  while ( 2 )
  {
    if ( v17 < v7 )
    {
      if ( DSA_GetItem(*((HDSA *)this + 2), v17, &pitem) )
      {
        if ( !v17 && (a2 || *((_QWORD *)this + 3)) )
        {
          v18 = (HWND)*((_QWORD *)this + 3);
LABEL_41:
          v16 = DeferWindowPos(v16, pitem, v18, 0, 0, 0, 0, 0x213u);
          if ( !v16 )
            Error = ResultFromKnownLastError();
        }
        else if ( DSA_GetItem(*((HDSA *)this + 2), v17 - 1, &hWndInsertAfter) )
        {
          v18 = hWndInsertAfter;
          goto LABEL_41;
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
      Error = ResultFromKnownLastError();
    *((_BYTE *)this + 32) = 0;
  }
  return (unsigned int)Error;
}
