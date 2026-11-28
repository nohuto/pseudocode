/*
 * XREFs of ?OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z @ 0x18027F924
 * Callers:
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x180280270 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x1800CB71C (DefSubclassProc.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?HideToolTip@CInputLimiter@@IEAAXXZ @ 0x18027F604 (-HideToolTip@CInputLimiter@@IEAAXXZ.c)
 *     ?IsValidChar@CInputLimiter@@IEAAHGH@Z @ 0x18027F65C (-IsValidChar@CInputLimiter@@IEAAHGH@Z.c)
 *     ?ShowToolTip@CInputLimiter@@IEAAXXZ @ 0x18027FD7C (-ShowToolTip@CInputLimiter@@IEAAXXZ.c)
 */

__int64 __fastcall CInputLimiter::OnPaste(CInputLimiter *this, HWND hWndNewOwner, WPARAM a3, LPARAM a4)
{
  int v5; // ebx
  HANDLE ClipboardData; // rax
  void *v7; // r12
  HGLOBAL v8; // rsi
  HGLOBAL v9; // rax
  void *v10; // r14
  _WORD *v11; // r13
  _WORD *v12; // rax
  _WORD *v13; // r15
  LONG WindowLongW; // eax
  HWND v15; // rcx
  WPARAM v16; // r8
  int v17; // eax
  WCHAR *v18; // rax
  int v19; // ebx
  WCHAR v20; // ax
  int v21; // eax
  LONG v22; // eax
  HWND v23; // rcx
  int v24; // eax
  int v26; // [rsp+20h] [rbp-B9h]
  int v27; // [rsp+24h] [rbp-B5h]
  void *Src; // [rsp+28h] [rbp-B1h]
  char *Srca; // [rsp+28h] [rbp-B1h]
  unsigned int Size; // [rsp+30h] [rbp-A9h]
  size_t Sizea; // [rsp+30h] [rbp-A9h]
  LPARAM v35; // [rsp+50h] [rbp-89h] BYREF
  __int64 v36; // [rsp+58h] [rbp-81h] BYREF
  int v37; // [rsp+60h] [rbp-79h]
  __int64 v38; // [rsp+68h] [rbp-71h]
  LPARAM v39; // [rsp+70h] [rbp-69h]
  LPARAM lParam; // [rsp+80h] [rbp-59h] BYREF
  WPARAM v41; // [rsp+88h] [rbp-51h] BYREF
  int v42; // [rsp+90h] [rbp-49h]
  int v43; // [rsp+9Ch] [rbp-3Dh]
  __int64 v44; // [rsp+B0h] [rbp-29h]

  if ( !OpenClipboard(hWndNewOwner) )
    return 1LL;
  v5 = 0;
  v27 = 0;
  ClipboardData = GetClipboardData(0xDu);
  v7 = ClipboardData;
  if ( ClipboardData )
  {
    Src = GlobalLock(ClipboardData);
    if ( Src )
    {
      Size = GlobalSize(v7);
      if ( Size + 2 < Size )
      {
LABEL_39:
        if ( v7 )
          GlobalUnlock(v7);
        goto LABEL_41;
      }
      v8 = GlobalAlloc(0x42u, Size + 2);
      v9 = GlobalAlloc(0x42u, Size + 2);
      v10 = v9;
      if ( !v8 )
      {
LABEL_36:
        if ( v10 )
          GlobalFree(v10);
        v5 = v27;
        goto LABEL_39;
      }
      if ( v9 )
      {
        v11 = GlobalLock(v8);
        v12 = GlobalLock(v10);
        v13 = v12;
        if ( !v11 )
        {
LABEL_32:
          if ( v13 )
            GlobalUnlock(v10);
          goto LABEL_34;
        }
        if ( !v12 )
          goto LABEL_30;
        v26 = 0;
        memcpy_0(v11, Src, Size);
        v11[(unsigned __int64)Size >> 1] = 0;
        GlobalUnlock(v7);
        v7 = 0LL;
        if ( (*((_BYTE *)this + 96) & 2) != 0 )
        {
          memset_0(&v41, 0, 0x58uLL);
          lParam = *((_QWORD *)this + 9);
          WindowLongW = GetWindowLongW((HWND)lParam, -12);
          v15 = (HWND)*((_QWORD *)this + 7);
          v16 = WindowLongW;
          v17 = *((_DWORD *)this + 24) & 2;
          v41 = v16;
          v43 = v17;
          v42 = 2;
          SendMessageW(v15, 0x4Eu, v16, (LPARAM)&lParam);
          *((_QWORD *)this + 3) = v44;
        }
        v18 = v11;
        v19 = 0;
        Sizea = (size_t)v11;
        if ( *v11 )
        {
          Srca = 0LL;
          do
          {
            if ( (*((_BYTE *)this + 8) & 0x20) != 0 )
            {
              v20 = (unsigned __int16)CharUpperW((LPWSTR)*v18);
            }
            else if ( (*((_BYTE *)this + 8) & 0x40) != 0 )
            {
              v20 = (unsigned __int16)CharLowerW((LPWSTR)*v18);
            }
            else
            {
              v20 = *v18;
            }
            *(_WORD *)((char *)v13 + (_QWORD)Srca) = v20;
            if ( (unsigned int)CInputLimiter::IsValidChar(this, v20) )
            {
              ++v26;
              Srca += 2;
              v19 = v26;
            }
            else
            {
              v21 = *((_DWORD *)this + 2);
              if ( (v21 & 0x100) != 0 )
              {
                memset_0(&v36, 0, 0x20uLL);
                v35 = *((_QWORD *)this + 9);
                v22 = GetWindowLongW((HWND)v35, -12);
                v23 = (HWND)*((_QWORD *)this + 7);
                v36 = v22;
                v37 = 3;
                v38 = (unsigned __int16)v11[v19 + v27];
                v39 = a4;
                SendMessageW(v23, 0x4Eu, v22, (LPARAM)&v35);
                v21 = *((_DWORD *)this + 2);
              }
              ++v27;
              if ( (v21 & 0x800) != 0 )
              {
                v19 = 0;
                break;
              }
              if ( (v21 & 0x400) != 0 )
                break;
            }
            v18 = (WCHAR *)(Sizea + 2);
            Sizea = (size_t)v18;
          }
          while ( *v18 );
        }
        v13[v19] = 0;
        if ( !*v13 )
        {
LABEL_30:
          if ( v11 )
            GlobalUnlock(v8);
          goto LABEL_32;
        }
        GlobalUnlock(v10);
        v13 = 0LL;
        SetClipboardData(0xDu, v10);
        v10 = 0LL;
        DefSubclassProc(hWndNewOwner, 0x302u, a3, a4);
        OpenClipboard(hWndNewOwner);
        GlobalUnlock(v8);
        v11 = 0LL;
        if ( (*((_DWORD *)this + 2) & 0x1000) != 0 )
        {
          SetClipboardData(0xDu, v8);
          v8 = 0LL;
          goto LABEL_30;
        }
      }
LABEL_34:
      if ( v8 )
        GlobalFree(v8);
      goto LABEL_36;
    }
  }
LABEL_41:
  CloseClipboard();
  v24 = *((_DWORD *)this + 2);
  if ( v5 )
  {
    if ( (v24 & 0x80u) == 0 )
    {
      MessageBeep(0);
      v24 = *((_DWORD *)this + 2);
    }
    if ( (v24 & 0x10) == 0 )
      CInputLimiter::ShowToolTip(this);
  }
  else if ( (v24 & 0x200) != 0 )
  {
    CInputLimiter::HideToolTip((HWND *)this);
  }
  return 1LL;
}
