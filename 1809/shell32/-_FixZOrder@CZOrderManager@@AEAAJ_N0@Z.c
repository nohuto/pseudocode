/*
 * XREFs of ?_FixZOrder@CZOrderManager@@AEAAJ_N0@Z @ 0x180121C5C
 * Callers:
 *     ?FixZOrder@CZOrderManager@@UEAAJXZ @ 0x1800CD770 (-FixZOrder@CZOrderManager@@UEAAJXZ.c)
 *     ?InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z @ 0x1804BABD0 (-InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z.c)
 *     ?SetZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z @ 0x1804BAD40 (-SetZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?s_EventHookCB@CZOrderManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x1804BADF0 (-s_EventHookCB@CZOrderManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     DSA_GetItem @ 0x1800C4D90 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?s_GetWindowAfter@CZOrderManager@@CAPEAUHWND__@@PEAU2@@Z @ 0x1804BAE3C (-s_GetWindowAfter@CZOrderManager@@CAPEAUHWND__@@PEAU2@@Z.c)
 */

__int64 __fastcall CZOrderManager::_FixZOrder(CZOrderManager *this, char a2, char a3)
{
  unsigned int v6; // r12d
  signed int Error; // ebx
  int *v8; // rax
  int v9; // r15d
  bool v10; // si
  int v11; // ebx
  bool v12; // zf
  HWND WindowAfter; // rax
  HDWP v14; // r14
  int v15; // ebx
  bool v16; // zf
  HWND Window; // rax
  int v19; // esi
  HWND v20; // r8
  HWND pitem; // [rsp+48h] [rbp-18h] BYREF
  HWND hWndInsertAfter; // [rsp+50h] [rbp-10h] BYREF

  v6 = *((_BYTE *)this + 32) != 0 ? 0x80004005 : 0;
  Error = v6;
  if ( *((_BYTE *)this + 32) )
    return (unsigned int)Error;
  v8 = (int *)*((_QWORD *)this + 2);
  if ( v8 )
    v9 = *v8;
  else
    v9 = 0;
  v10 = 0;
  if ( *((_QWORD *)this + 3) == 1LL )
  {
    v11 = v9 - 1;
    while ( 1 )
    {
      if ( v11 < 0 )
        goto LABEL_17;
      if ( DSA_GetItem(*((HDSA *)this + 2), v11, &pitem) )
      {
        if ( a3 && IsHungAppWindow(pitem) )
          return 2147500037LL;
        if ( v9 - 1 == v11 )
        {
          v12 = CZOrderManager::s_GetWindowAfter(pitem) == *((HWND *)this + 3);
LABEL_15:
          v10 = !v12;
          goto LABEL_16;
        }
        if ( DSA_GetItem(*((HDSA *)this + 2), v11 + 1, &hWndInsertAfter) )
        {
          WindowAfter = CZOrderManager::s_GetWindowAfter(pitem);
          v12 = WindowAfter == hWndInsertAfter;
          goto LABEL_15;
        }
      }
LABEL_16:
      --v11;
      if ( v10 )
        goto LABEL_17;
    }
  }
  v15 = 0;
  while ( v15 < v9 )
  {
    if ( DSA_GetItem(*((HDSA *)this + 2), v15, &pitem) )
    {
      if ( a3 && IsHungAppWindow(pitem) )
        return 2147500037LL;
      if ( !v15 && (a2 || *((_QWORD *)this + 3)) )
      {
        v16 = GetWindow(pitem, 3u) == *((HWND *)this + 3);
LABEL_31:
        v10 = !v16;
        goto LABEL_32;
      }
      if ( DSA_GetItem(*((HDSA *)this + 2), v15 - 1, &hWndInsertAfter) )
      {
        Window = GetWindow(pitem, 3u);
        v16 = Window == hWndInsertAfter;
        goto LABEL_31;
      }
    }
LABEL_32:
    ++v15;
    if ( v10 )
      break;
  }
LABEL_17:
  Error = v6;
  if ( !v10 )
    return (unsigned int)Error;
  v14 = BeginDeferWindowPos(v9);
  if ( !v14 )
    return (unsigned int)ResultFromKnownLastError();
  v19 = 0;
  while ( 2 )
  {
    if ( v19 < v9 )
    {
      if ( DSA_GetItem(*((HDSA *)this + 2), v19, &pitem) )
      {
        if ( !v19 && (a2 || *((_QWORD *)this + 3)) )
        {
          v20 = (HWND)*((_QWORD *)this + 3);
LABEL_44:
          v14 = DeferWindowPos(v14, pitem, v20, 0, 0, 0, 0, 0x213u);
          if ( !v14 )
            Error = ResultFromKnownLastError();
        }
        else if ( DSA_GetItem(*((HDSA *)this + 2), v19 - 1, &hWndInsertAfter) )
        {
          v20 = hWndInsertAfter;
          goto LABEL_44;
        }
      }
      ++v19;
      if ( Error < 0 )
        break;
      continue;
    }
    break;
  }
  if ( Error >= 0 )
  {
    *((_BYTE *)this + 32) = 1;
    if ( !EndDeferWindowPos(v14) )
      Error = ResultFromKnownLastError();
    *((_BYTE *)this + 32) = 0;
  }
  return (unsigned int)Error;
}
