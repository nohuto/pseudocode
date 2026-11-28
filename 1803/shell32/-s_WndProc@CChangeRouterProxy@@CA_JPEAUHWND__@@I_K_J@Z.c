/*
 * XREFs of ?s_WndProc@CChangeRouterProxy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18002A570
 * Callers:
 *     <none>
 * Callees:
 *     ?FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z @ 0x18002996C (-FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x18002A080 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     IDListContainerIsConsistent @ 0x18002A8A4 (IDListContainerIsConsistent.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CChangeRouterProxy::s_WndProc(HWND hWnd, UINT Msg, WPARAM a3, LPARAM lParam)
{
  HDSA *WindowLongPtrW; // rax
  HDSA *v9; // r14
  __int64 result; // rax
  _DWORD *v11; // rax
  _DWORD *v12; // rbx
  int v13; // eax
  unsigned int v14; // r11d
  int v15; // eax
  BOOL v16; // r15d
  int v17; // edi
  unsigned __int16 *v18; // rsi
  unsigned int v19; // r10d
  unsigned int v20; // r8d
  unsigned __int16 *v21; // rdx
  unsigned __int16 v22; // cx
  __int64 v23; // r8
  _QWORD *v24; // rax
  WPARAM v25; // rdi
  _DWORD *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  int *v29; // rax
  int v30; // ebp
  int v31; // esi
  int v32; // ebx
  PVOID ItemPtr; // rax
  UINT v34; // edx
  LPARAM v35; // r9
  HWND v36; // rcx
  WPARAM v37; // r8
  int v38; // edx
  unsigned __int16 v39; // cx
  __int64 v40; // r15
  __int64 v41; // rax
  _OWORD *v42; // rbx
  struct PROXYCLIENT *v43; // rcx
  struct PROXYCLIENT *v44; // [rsp+20h] [rbp-58h] BYREF
  DWORD dwProcessId; // [rsp+28h] [rbp-50h] BYREF

  WindowLongPtrW = (HDSA *)GetWindowLongPtrW(hWnd, 0);
  v9 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return 0LL;
  if ( Msg < 0x82 )
    return DefWindowProcW(hWnd, Msg, a3, lParam);
  switch ( Msg )
  {
    case 0x82u:
      SetWindowLongPtrW(hWnd, 0, 0LL);
      result = 0LL;
      v9[4] = 0LL;
      return result;
    case 0x40Bu:
      CChangeRouterProxy::_DeregisterCallback(WindowLongPtrW, a3);
      return 0LL;
    case 0x410u:
      v11 = (_DWORD *)SHLockSharedEx(a3, (unsigned int)lParam, 0LL);
      v12 = v11;
      if ( v11 )
      {
        if ( *v11 != -86050082 )
          goto LABEL_65;
        v13 = v11[3];
        if ( v13 )
        {
          if ( ((v13 - 1) & v13) != 0 )
            goto LABEL_65;
        }
        if ( v12[2] != 48 )
          goto LABEL_65;
        v14 = v12[1];
        if ( v14 < 0x30 )
          goto LABEL_65;
        v15 = v12[6];
        v16 = 1;
        v17 = 1;
        v18 = 0LL;
        if ( v15 )
        {
          if ( v15 != 48 )
            goto LABEL_62;
          if ( v14 <= 0x30 )
            goto LABEL_62;
          v19 = v14 - 48;
          v20 = 2;
          v18 = (unsigned __int16 *)(v12 + 12);
          v21 = (unsigned __int16 *)(v12 + 12);
          if ( v14 - 48 < 2 )
            goto LABEL_62;
          while ( 1 )
          {
            v22 = *v21;
            if ( *v21 < 2u || v22 > v19 - v20 )
              break;
            v20 += v22;
            v21 = (unsigned __int16 *)((char *)v21 + v22);
            if ( v20 > v19 )
              goto LABEL_62;
          }
          if ( v20 > v19 || v22 )
LABEL_62:
            v17 = 0;
        }
        v23 = (unsigned int)v12[7];
        if ( (_DWORD)v23 )
        {
          if ( !v17 )
            goto LABEL_65;
          v38 = 0;
          if ( v18 )
          {
            v38 = 2;
            do
            {
              v39 = *v18;
              if ( !*v18 )
                break;
              v38 += v39;
              v18 = (unsigned __int16 *)((char *)v18 + v39);
            }
            while ( v18 );
          }
          v16 = v23 == ((v38 + 7) & 0xFFFFFFF8) + 48LL
             && (unsigned int)v23 < v14
             && IDListContainerIsConsistent((LPCITEMIDLIST)((char *)v12 + v23), v14 - v23);
        }
        if ( v17 && v16 )
        {
          v24 = LocalAlloc(0x40u, 0x20uLL);
          v25 = (WPARAM)v24;
          v26 = v12;
          if ( v24 )
          {
            *(_DWORD *)v24 = -1161905474;
            v24[3] = v12;
            v27 = (unsigned int)v12[6];
            if ( (_DWORD)v27 )
            {
              *(_QWORD *)(v25 + 8) = (char *)v12 + v27;
              v26 = v12;
            }
            v28 = (unsigned int)v12[7];
            if ( (_DWORD)v28 )
              *(_QWORD *)(v25 + 16) = (char *)v12 + v28;
            v29 = (int *)v9[1];
            v30 = v26[8];
            if ( v29 )
              v31 = *v29;
            else
              v31 = 0;
            v32 = 0;
            if ( v31 > 0 )
            {
              while ( 1 )
              {
                ItemPtr = g_pfn_DSA_GetItemPtr(v9[1], v32);
                if ( *((_DWORD *)ItemPtr + 5) == v30 )
                  break;
                if ( ++v32 >= v31 )
                  goto LABEL_43;
              }
              if ( v32 != -1 && *(_DWORD *)ItemPtr == 2 )
              {
                if ( *((_DWORD *)ItemPtr + 6) )
                {
                  v37 = v25 + 8;
                  v34 = *((_DWORD *)ItemPtr + 4);
                  v36 = (HWND)*((_QWORD *)ItemPtr + 1);
                  v35 = *(int *)(*(_QWORD *)(v25 + 24) + 12LL);
                }
                else
                {
                  v34 = *((_DWORD *)ItemPtr + 4);
                  v35 = 3LL;
                  v36 = (HWND)*((_QWORD *)ItemPtr + 1);
                  v37 = v25;
                }
                SendMessageW(v36, v34, v37, v35);
              }
            }
LABEL_43:
            SHUnlockShared(*(void **)(v25 + 24));
            LocalFree((HLOCAL)v25);
            return 0LL;
          }
          goto LABEL_66;
        }
LABEL_65:
        v26 = v12;
LABEL_66:
        SHUnlockShared(v26);
      }
      return 0LL;
  }
  if ( Msg != 1041 )
    return DefWindowProcW(hWnd, Msg, a3, lParam);
  GetWindowThreadProcessId(hWnd, &dwProcessId);
  v40 = 1LL;
  v41 = SHLockSharedEx(lParam, dwProcessId, 1LL);
  v42 = (_OWORD *)v41;
  if ( !v41 )
    return 0LL;
  if ( (unsigned int)CClientArray::FindClient(v9 + 1, a3, &v44) == -1 )
  {
    v40 = 0LL;
  }
  else
  {
    v43 = v44;
    *v42 = *(_OWORD *)v44;
    v42[1] = *((_OWORD *)v43 + 1);
  }
  SHUnlockShared(v42);
  return v40;
}
