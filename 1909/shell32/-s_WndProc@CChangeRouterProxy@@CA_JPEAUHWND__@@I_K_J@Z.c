/*
 * XREFs of ?s_WndProc@CChangeRouterProxy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180033C40
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x1800C373C (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     ?FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z @ 0x1800C38F0 (-FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

LRESULT __fastcall CChangeRouterProxy::s_WndProc(HWND hWnd, UINT Msg, WPARAM a3, LPARAM lParam)
{
  CChangeRouterProxy *WindowLongPtrW; // rax
  int v9; // r8d
  __int64 v10; // rbx
  CChangeRouterProxy *v11; // r13
  void **v13; // rsi
  _DWORD *v14; // rax
  _DWORD *v15; // rdi
  int v16; // eax
  unsigned int v17; // ecx
  int v18; // r9d
  _WORD *v19; // r10
  unsigned int v20; // r8d
  unsigned int v21; // edx
  _WORD *v22; // r9
  unsigned int v23; // r11d
  bool v24; // zf
  __int64 v25; // r8
  int v26; // eax
  void **v27; // rax
  int v28; // r14d
  int *v29; // rax
  int v30; // ebp
  int v31; // edi
  PVOID ItemPtr; // rcx
  UINT v33; // edx
  HWND v34; // rcx
  LPARAM v35; // r9
  WPARAM v36; // r8
  int v37; // edx
  unsigned int v38; // ecx
  unsigned int v39; // edx
  _WORD *v40; // r8
  unsigned int v41; // r10d
  _OWORD *v42; // rdi
  struct PROXYCLIENT *v43; // rax
  struct PROXYCLIENT *v44; // [rsp+20h] [rbp-58h] BYREF
  DWORD dwProcessId; // [rsp+28h] [rbp-50h] BYREF

  WindowLongPtrW = (CChangeRouterProxy *)GetWindowLongPtrW(hWnd, 0);
  v10 = 0LL;
  v11 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return v10;
  if ( Msg == 130 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
    *((_QWORD *)v11 + 4) = 0LL;
    return v10;
  }
  if ( Msg == 1035 )
  {
    CChangeRouterProxy::_DeregisterCallback(WindowLongPtrW, a3, v9);
    return v10;
  }
  if ( Msg != 1040 )
  {
    if ( Msg != 1041 )
      return DefWindowProcW(hWnd, Msg, a3, lParam);
    GetWindowThreadProcessId(hWnd, &dwProcessId);
    v42 = (_OWORD *)SHLockSharedEx(lParam, dwProcessId, 1LL);
    if ( v42 )
    {
      if ( (unsigned int)CClientArray::FindClient((CChangeRouterProxy *)((char *)v11 + 8), a3, &v44) != -1 )
      {
        v43 = v44;
        v10 = 1LL;
        *v42 = *(_OWORD *)v44;
        v42[1] = *((_OWORD *)v43 + 1);
      }
      SHUnlockShared(v42);
    }
    return v10;
  }
  v13 = 0LL;
  v14 = (_DWORD *)SHLockSharedEx(a3, (unsigned int)lParam, 0LL);
  v15 = v14;
  if ( !v14 )
    return v10;
  if ( *v14 != -86050082 )
    goto LABEL_65;
  v16 = v14[3];
  if ( v16 )
  {
    if ( ((v16 - 1) & v16) != 0 )
      goto LABEL_65;
  }
  if ( v15[2] != 48 )
    goto LABEL_65;
  v17 = v15[1];
  if ( v17 < 0x30 )
    goto LABEL_65;
  v18 = 1;
  v19 = 0LL;
  if ( v15[6] )
  {
    if ( v15[6] != 48 )
      goto LABEL_64;
    if ( v17 <= 0x30 )
      goto LABEL_64;
    v20 = v17 - 48;
    v21 = 2;
    v19 = v15 + 12;
    v22 = v15 + 12;
    if ( v17 - 48 < 2 )
      goto LABEL_64;
    do
    {
      if ( *v22 < 2u )
        break;
      v23 = (unsigned __int16)*v22;
      if ( v23 > v20 - v21 )
        break;
      v21 += v23;
      v22 = (_WORD *)((char *)v22 + (unsigned __int16)*v22);
    }
    while ( v21 <= v20 );
    if ( v21 > v20 || (v24 = *v22 == 0, v18 = 1, !v24) )
LABEL_64:
      v18 = 0;
  }
  v25 = (unsigned int)v15[7];
  v26 = 1;
  if ( (_DWORD)v25 )
  {
    if ( !v18 )
    {
LABEL_65:
      SHUnlockShared(v15);
      goto LABEL_31;
    }
    v37 = 0;
    if ( v19 )
    {
      v37 = 2;
      do
      {
        if ( !*v19 )
          break;
        v37 += (unsigned __int16)*v19;
        v19 = (_WORD *)((char *)v19 + (unsigned __int16)*v19);
      }
      while ( v19 );
    }
    if ( v25 != ((v37 + 7) & 0xFFFFFFF8) + 48LL )
      goto LABEL_56;
    if ( (unsigned int)v25 >= v17 )
      goto LABEL_56;
    v38 = v17 - v25;
    v39 = 2;
    v40 = (_WORD *)((char *)v15 + v25);
    if ( v38 < 2 )
      goto LABEL_56;
    do
    {
      if ( *v40 < 2u )
        break;
      v41 = (unsigned __int16)*v40;
      if ( v41 > v38 - v39 )
        break;
      v39 += v41;
      v40 = (_WORD *)((char *)v40 + (unsigned __int16)*v40);
    }
    while ( v39 <= v38 );
    if ( v39 > v38 || (v26 = 1, *v40) )
LABEL_56:
      v26 = 0;
  }
  if ( !v18 )
    goto LABEL_65;
  if ( !v26 )
    goto LABEL_65;
  v27 = (void **)LocalAlloc(0x40u, 0x20uLL);
  v13 = v27;
  if ( !v27 )
    goto LABEL_65;
  *(_DWORD *)v27 = -1161905474;
  v27[3] = v15;
  if ( v15[6] )
    v27[1] = (char *)v15 + (unsigned int)v15[6];
  if ( v15[7] )
    v27[2] = (char *)v15 + (unsigned int)v15[7];
LABEL_31:
  if ( v13 )
  {
    v28 = *((_DWORD *)v13[3] + 8);
    v29 = (int *)*((_QWORD *)v11 + 1);
    if ( v29 )
      v30 = *v29;
    else
      v30 = 0;
    v31 = 0;
    if ( v30 <= 0 )
    {
LABEL_67:
      ItemPtr = 0LL;
      v31 = -1;
    }
    else
    {
      while ( 1 )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v11 + 1), v31);
        if ( *((_DWORD *)ItemPtr + 5) == v28 )
          break;
        if ( ++v31 >= v30 )
          goto LABEL_67;
      }
    }
    if ( v31 != -1 && *(_DWORD *)ItemPtr == 2 )
    {
      v33 = *((_DWORD *)ItemPtr + 4);
      v24 = *((_DWORD *)ItemPtr + 6) == 0;
      v34 = (HWND)*((_QWORD *)ItemPtr + 1);
      if ( v24 )
      {
        v35 = 3LL;
        v36 = (WPARAM)v13;
      }
      else
      {
        v36 = (WPARAM)(v13 + 1);
        v35 = *((int *)v13[3] + 3);
      }
      SendMessageW(v34, v33, v36, v35);
    }
    SHUnlockShared(v13[3]);
    LocalFree(v13);
  }
  return v10;
}
