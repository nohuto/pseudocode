/*
 * XREFs of ?s_WndProc@CChangeRouterProxy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800AB930
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x180099B1C (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     ?FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z @ 0x180099BCC (-FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

LRESULT __fastcall CChangeRouterProxy::s_WndProc(HWND hWnd, UINT Msg, WPARAM a3, LPARAM lParam)
{
  CChangeRouterProxy *WindowLongPtrW; // rax
  __int64 v9; // rbx
  CChangeRouterProxy *v10; // r13
  void **v12; // rsi
  _DWORD *v13; // rax
  _DWORD *v14; // rdi
  int v15; // eax
  unsigned int v16; // ecx
  int v17; // r9d
  _WORD *v18; // r10
  unsigned int v19; // r8d
  unsigned int v20; // edx
  _WORD *v21; // r9
  unsigned int v22; // r11d
  bool v23; // zf
  __int64 v24; // r8
  int v25; // eax
  void **v26; // rax
  int v27; // r14d
  int *v28; // rax
  int v29; // ebp
  int v30; // edi
  PVOID ItemPtr; // rcx
  UINT v32; // edx
  HWND v33; // rcx
  LPARAM v34; // r9
  WPARAM v35; // r8
  int v36; // edx
  unsigned int v37; // ecx
  unsigned int v38; // edx
  _WORD *v39; // r8
  unsigned int v40; // r10d
  _OWORD *v41; // rdi
  struct PROXYCLIENT *v42; // rax
  struct PROXYCLIENT *v43; // [rsp+20h] [rbp-58h] BYREF
  DWORD dwProcessId; // [rsp+28h] [rbp-50h] BYREF

  WindowLongPtrW = (CChangeRouterProxy *)GetWindowLongPtrW(hWnd, 0);
  v9 = 0LL;
  v10 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return v9;
  if ( Msg == 130 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
    *((_QWORD *)v10 + 4) = 0LL;
    return v9;
  }
  if ( Msg == 1035 )
  {
    CChangeRouterProxy::_DeregisterCallback(WindowLongPtrW, a3);
    return v9;
  }
  if ( Msg != 1040 )
  {
    if ( Msg != 1041 )
      return DefWindowProcW(hWnd, Msg, a3, lParam);
    GetWindowThreadProcessId(hWnd, &dwProcessId);
    v41 = (_OWORD *)SHLockSharedEx(lParam, dwProcessId, 1LL);
    if ( v41 )
    {
      if ( (unsigned int)CClientArray::FindClient((HDSA *)v10 + 1, a3, &v43) != -1 )
      {
        v42 = v43;
        v9 = 1LL;
        *v41 = *(_OWORD *)v43;
        v41[1] = *((_OWORD *)v42 + 1);
      }
      SHUnlockShared(v41);
    }
    return v9;
  }
  v12 = 0LL;
  v13 = (_DWORD *)SHLockSharedEx(a3, (unsigned int)lParam, 0LL);
  v14 = v13;
  if ( !v13 )
    return v9;
  if ( *v13 != -86050082 )
    goto LABEL_65;
  v15 = v13[3];
  if ( v15 )
  {
    if ( ((v15 - 1) & v15) != 0 )
      goto LABEL_65;
  }
  if ( v14[2] != 48 )
    goto LABEL_65;
  v16 = v14[1];
  if ( v16 < 0x30 )
    goto LABEL_65;
  v17 = 1;
  v18 = 0LL;
  if ( v14[6] )
  {
    if ( v14[6] != 48 )
      goto LABEL_64;
    if ( v16 <= 0x30 )
      goto LABEL_64;
    v19 = v16 - 48;
    v20 = 2;
    v18 = v14 + 12;
    v21 = v14 + 12;
    if ( v16 - 48 < 2 )
      goto LABEL_64;
    do
    {
      if ( *v21 < 2u )
        break;
      v22 = (unsigned __int16)*v21;
      if ( v22 > v19 - v20 )
        break;
      v20 += v22;
      v21 = (_WORD *)((char *)v21 + (unsigned __int16)*v21);
    }
    while ( v20 <= v19 );
    if ( v20 > v19 || (v23 = *v21 == 0, v17 = 1, !v23) )
LABEL_64:
      v17 = 0;
  }
  v24 = (unsigned int)v14[7];
  v25 = 1;
  if ( (_DWORD)v24 )
  {
    if ( !v17 )
    {
LABEL_65:
      SHUnlockShared(v14);
      goto LABEL_31;
    }
    v36 = 0;
    if ( v18 )
    {
      v36 = 2;
      do
      {
        if ( !*v18 )
          break;
        v36 += (unsigned __int16)*v18;
        v18 = (_WORD *)((char *)v18 + (unsigned __int16)*v18);
      }
      while ( v18 );
    }
    if ( v24 != ((v36 + 7) & 0xFFFFFFF8) + 48LL )
      goto LABEL_56;
    if ( (unsigned int)v24 >= v16 )
      goto LABEL_56;
    v37 = v16 - v24;
    v38 = 2;
    v39 = (_WORD *)((char *)v14 + v24);
    if ( v37 < 2 )
      goto LABEL_56;
    do
    {
      if ( *v39 < 2u )
        break;
      v40 = (unsigned __int16)*v39;
      if ( v40 > v37 - v38 )
        break;
      v38 += v40;
      v39 = (_WORD *)((char *)v39 + (unsigned __int16)*v39);
    }
    while ( v38 <= v37 );
    if ( v38 > v37 || (v25 = 1, *v39) )
LABEL_56:
      v25 = 0;
  }
  if ( !v17 )
    goto LABEL_65;
  if ( !v25 )
    goto LABEL_65;
  v26 = (void **)LocalAlloc(0x40u, 0x20uLL);
  v12 = v26;
  if ( !v26 )
    goto LABEL_65;
  *(_DWORD *)v26 = -1161905474;
  v26[3] = v14;
  if ( v14[6] )
    v26[1] = (char *)v14 + (unsigned int)v14[6];
  if ( v14[7] )
    v26[2] = (char *)v14 + (unsigned int)v14[7];
LABEL_31:
  if ( v12 )
  {
    v27 = *((_DWORD *)v12[3] + 8);
    v28 = (int *)*((_QWORD *)v10 + 1);
    if ( v28 )
      v29 = *v28;
    else
      v29 = 0;
    v30 = 0;
    if ( v29 <= 0 )
    {
LABEL_67:
      ItemPtr = 0LL;
      v30 = -1;
    }
    else
    {
      while ( 1 )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v10 + 1), v30);
        if ( *((_DWORD *)ItemPtr + 5) == v27 )
          break;
        if ( ++v30 >= v29 )
          goto LABEL_67;
      }
    }
    if ( v30 != -1 && *(_DWORD *)ItemPtr == 2 )
    {
      v32 = *((_DWORD *)ItemPtr + 4);
      v23 = *((_DWORD *)ItemPtr + 6) == 0;
      v33 = (HWND)*((_QWORD *)ItemPtr + 1);
      if ( v23 )
      {
        v34 = 3LL;
        v35 = (WPARAM)v12;
      }
      else
      {
        v35 = (WPARAM)(v12 + 1);
        v34 = *((int *)v12[3] + 3);
      }
      SendMessageW(v33, v32, v35, v34);
    }
    SHUnlockShared(v12[3]);
    LocalFree(v12);
  }
  return v9;
}
