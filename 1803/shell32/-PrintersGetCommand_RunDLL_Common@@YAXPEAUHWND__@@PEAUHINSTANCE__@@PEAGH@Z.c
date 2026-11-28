/*
 * XREFs of ?PrintersGetCommand_RunDLL_Common@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x180174FA8
 * Callers:
 *     ?PrintersGetCommand_RunDLL@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBDH@Z @ 0x180174EE0 (-PrintersGetCommand_RunDLL@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBDH@Z.c)
 *     ?PrintersGetCommand_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x180174FA0 (-PrintersGetCommand_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 * Callees:
 *     SHInvokePrinterCommandW @ 0x180175D80 (SHInvokePrinterCommandW.c)
 */

void __fastcall PrintersGetCommand_RunDLL_Common(HWND hwnd, HINSTANCE a2, unsigned __int16 *a3)
{
  PWSTR v5; // rax
  const WCHAR *v6; // rdi
  PWSTR v7; // rbx
  int v8; // eax
  const WCHAR *v9; // rsi
  UINT v10; // r12d
  PWSTR v11; // rax
  PWSTR v12; // rbx
  __int64 v13; // r14
  PWSTR v14; // rax
  const WCHAR *v15; // rsi
  int v16; // ebp

  v5 = StrChrW(a3, 0x2Cu);
  v6 = 0LL;
  v7 = v5;
  if ( v5 )
  {
    *v5 = 0;
    v8 = StrToIntW(a3);
    v9 = v7 + 1;
    v10 = v8;
    v11 = StrChrW(v7 + 1, 0x2Cu);
    v12 = v11;
    if ( v11 )
    {
      *v11 = 0;
      v13 = (unsigned int)StrToIntW(v9);
      v14 = StrChrW(v12 + 1, 0x2Cu);
      if ( v14 )
      {
        *v14 = 0;
        v15 = v14 + 1;
        v16 = StrToIntW(v12 + 1);
        if ( lstrlenW(v15) == (_DWORD)v13 + (v16 != 0) * (v16 + 1) )
        {
          v15[v13] = 0;
          if ( v16 )
            v6 = &v15[v13 + 1];
          SHInvokePrinterCommandW(hwnd, v10, v15, v6, 1);
        }
      }
    }
  }
}
