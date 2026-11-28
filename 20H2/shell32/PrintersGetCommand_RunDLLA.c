/*
 * XREFs of PrintersGetCommand_RunDLLA @ 0x1801DA690
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1060 @ 0x1800B1060 (sub_1800B1060.c)
 *     PrintersGetCommand_RunDLLW_0 @ 0x1801DA78C (PrintersGetCommand_RunDLLW_0.c)
 */

void __fastcall PrintersGetCommand_RunDLLA(HWND hwnd, __int64 a2, const CHAR *a3)
{
  HRESULT v5; // esi
  int v6; // eax
  __int64 v7; // rcx
  int v8; // ebx
  LPWSTR v9; // rbx
  int cchWideChar; // [rsp+28h] [rbp-10h]
  LPWSTR lpWideCharStr; // [rsp+50h] [rbp+18h] BYREF

  v5 = OleInitialize(0LL);
  if ( a3 )
  {
    v6 = MultiByteToWideChar(0, 0, a3, -1, 0LL, 0);
    v8 = v6;
    if ( v6 > 0 && (int)sub_1800B1060(v7, 64, v6, &lpWideCharStr) >= 0 )
    {
      cchWideChar = v8;
      v9 = lpWideCharStr;
      if ( MultiByteToWideChar(0, 0, a3, -1, lpWideCharStr, cchWideChar) > 0 )
        PrintersGetCommand_RunDLLW_0(hwnd);
      LocalFree(v9);
    }
  }
  if ( v5 >= 0 )
    OleUninitialize();
}
