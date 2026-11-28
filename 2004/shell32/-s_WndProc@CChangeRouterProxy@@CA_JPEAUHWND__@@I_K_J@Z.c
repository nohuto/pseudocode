/*
 * XREFs of ?s_WndProc@CChangeRouterProxy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180094500
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x18005F250 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z @ 0x18027DE04 (-FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z.c)
 */

__int64 __fastcall CChangeRouterProxy::s_WndProc(HWND hWnd, UINT Msg, WPARAM a3, LPARAM lParam)
{
  CChangeRouterProxy *WindowLongPtrW; // rax
  CChangeRouterProxy *v9; // r14
  __int64 result; // rax
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rbx
  int v13; // eax
  unsigned int v14; // r11d
  int v15; // eax
  int v16; // r15d
  int v17; // r9d
  unsigned __int16 *v18; // rsi
  unsigned int v19; // edi
  unsigned int v20; // r10d
  unsigned int v21; // edx
  unsigned __int16 *v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rdx
  _QWORD *v25; // rax
  WPARAM v26; // rdi
  unsigned __int16 *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  int *v30; // rax
  int v31; // ebp
  int v32; // esi
  int v33; // ebx
  PVOID ItemPtr; // rax
  UINT v35; // edx
  LPARAM v36; // r9
  HWND v37; // rcx
  WPARAM v38; // r8
  int v39; // ecx
  __int64 v40; // r8
  unsigned int v41; // r11d
  unsigned __int16 *v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r15
  __int64 v45; // rax
  _OWORD *v46; // rbx
  struct PROXYCLIENT *v47; // rax
  struct PROXYCLIENT *v48; // [rsp+20h] [rbp-58h] BYREF
  DWORD dwProcessId; // [rsp+28h] [rbp-50h] BYREF

  WindowLongPtrW = (CChangeRouterProxy *)GetWindowLongPtrW(hWnd, 0);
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
      *((_QWORD *)v9 + 4) = 0LL;
      break;
    case 0x40Bu:
      CChangeRouterProxy::_DeregisterCallback(WindowLongPtrW, a3);
      return 0LL;
    case 0x410u:
      v11 = (unsigned __int16 *)SHLockSharedEx(a3, (unsigned int)lParam, 0LL);
      v12 = v11;
      if ( !v11 )
        return 0LL;
      if ( *(_DWORD *)v11 == -86050082 )
      {
        v13 = *((_DWORD *)v11 + 3);
        if ( (!v13 || ((v13 - 1) & v13) == 0) && *((_DWORD *)v12 + 2) == 48 )
        {
          v14 = *((_DWORD *)v12 + 1);
          if ( v14 >= 0x30 )
          {
            v15 = *((_DWORD *)v12 + 6);
            v16 = 1;
            v17 = 1;
            v18 = 0LL;
            v19 = 2;
            if ( v15 )
            {
              if ( v15 != 48 )
                goto LABEL_68;
              if ( v14 <= 0x30 )
                goto LABEL_68;
              v20 = v14 - 48;
              v21 = 2;
              v18 = v12 + 24;
              v22 = v12 + 24;
              if ( v14 - 48 < 2 )
                goto LABEL_68;
              while ( 1 )
              {
                v23 = *v22;
                if ( (unsigned int)v23 < 2 || (unsigned int)v23 > v20 - v21 )
                  break;
                v21 += v23;
                v22 = (unsigned __int16 *)((char *)v22 + v23);
                if ( v21 > v20 )
                  goto LABEL_68;
              }
              if ( v21 > v20 || (_WORD)v23 )
LABEL_68:
                v17 = 0;
            }
            v24 = *((unsigned int *)v12 + 7);
            if ( !(_DWORD)v24 )
            {
LABEL_24:
              if ( v17 )
              {
                if ( v16 )
                {
                  v25 = LocalAlloc(0x40u, 0x20uLL);
                  v26 = (WPARAM)v25;
                  if ( v25 )
                  {
                    *(_DWORD *)v25 = -1161905474;
                    v27 = v12;
                    v25[3] = v12;
                    v28 = *((unsigned int *)v12 + 6);
                    if ( (_DWORD)v28 )
                    {
                      *(_QWORD *)(v26 + 8) = (char *)v12 + v28;
                      v27 = v12;
                    }
                    v29 = *((unsigned int *)v12 + 7);
                    if ( (_DWORD)v29 )
                      *(_QWORD *)(v26 + 16) = (char *)v12 + v29;
                    v30 = (int *)*((_QWORD *)v9 + 1);
                    v31 = *((_DWORD *)v27 + 8);
                    if ( v30 )
                      v32 = *v30;
                    else
                      v32 = 0;
                    v33 = 0;
                    if ( v32 > 0 )
                    {
                      while ( 1 )
                      {
                        ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v9 + 1), v33);
                        if ( *((_DWORD *)ItemPtr + 5) == v31 )
                          break;
                        if ( ++v33 >= v32 )
                          goto LABEL_42;
                      }
                      if ( v33 != -1 && *(_DWORD *)ItemPtr == 2 )
                      {
                        if ( *((_DWORD *)ItemPtr + 6) )
                        {
                          v38 = v26 + 8;
                          v35 = *((_DWORD *)ItemPtr + 4);
                          v37 = (HWND)*((_QWORD *)ItemPtr + 1);
                          v36 = *(int *)(*(_QWORD *)(v26 + 24) + 12LL);
                        }
                        else
                        {
                          v35 = *((_DWORD *)ItemPtr + 4);
                          v36 = 3LL;
                          v37 = (HWND)*((_QWORD *)ItemPtr + 1);
                          v38 = v26;
                        }
                        SendMessageW(v37, v35, v38, v36);
                      }
                    }
LABEL_42:
                    SHUnlockShared(*(void **)(v26 + 24));
                    LocalFree((HLOCAL)v26);
                    return 0LL;
                  }
                }
              }
              goto LABEL_71;
            }
            if ( v17 )
            {
              v39 = 0;
              if ( v18 )
              {
                v39 = 2;
                do
                {
                  v40 = *v18;
                  if ( !(_WORD)v40 )
                    break;
                  v39 += v40;
                  v18 = (unsigned __int16 *)((char *)v18 + v40);
                }
                while ( v18 );
              }
              if ( v24 != ((v39 + 7) & 0xFFFFFFF8) + 48LL )
                goto LABEL_54;
              if ( (unsigned int)v24 >= v14 )
                goto LABEL_54;
              v41 = v14 - v24;
              v42 = (unsigned __int16 *)((char *)v12 + v24);
              if ( v41 < 2 )
                goto LABEL_54;
              while ( 1 )
              {
                v43 = *v42;
                if ( (unsigned int)v43 < 2 || (unsigned int)v43 > v41 - v19 )
                  break;
                v19 += v43;
                v42 = (unsigned __int16 *)((char *)v42 + v43);
                if ( v19 > v41 )
                  goto LABEL_54;
              }
              if ( v19 > v41 || (_WORD)v43 )
LABEL_54:
                v16 = 0;
              goto LABEL_24;
            }
          }
        }
      }
LABEL_71:
      SHUnlockShared(v12);
      return 0LL;
    case 0x411u:
      GetWindowThreadProcessId(hWnd, &dwProcessId);
      v44 = 1LL;
      v45 = SHLockSharedEx(lParam, dwProcessId, 1LL);
      v46 = (_OWORD *)v45;
      if ( !v45 )
        return 0LL;
      if ( (unsigned int)CClientArray::FindClient((CChangeRouterProxy *)((char *)v9 + 8), a3, &v48) == -1 )
      {
        v44 = 0LL;
      }
      else
      {
        v47 = v48;
        *v46 = *(_OWORD *)v48;
        v46[1] = *((_OWORD *)v47 + 1);
      }
      SHUnlockShared(v46);
      return v44;
    default:
      return DefWindowProcW(hWnd, Msg, a3, lParam);
  }
  return result;
}
