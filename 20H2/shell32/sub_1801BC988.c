/*
 * XREFs of sub_1801BC988 @ 0x1801BC988
 * Callers:
 *     RunAsNewUser_RunDLLW @ 0x1801BD790 (RunAsNewUser_RunDLLW.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_1801BC988(LPCWSTR lpName, void *a2)
{
  HANDLE v3; // rax
  unsigned int v4; // ebx
  void *v5; // rsi
  const WCHAR *v6; // rax
  const WCHAR *v7; // rdi
  HANDLE v8; // rbp

  v3 = OpenFileMappingW(4u, 0, lpName);
  v4 = 0;
  v5 = v3;
  if ( v3 )
  {
    v6 = (const WCHAR *)MapViewOfFile(v3, 4u, 0, 0, 0xC80uLL);
    v7 = v6;
    if ( v6 )
    {
      v8 = OpenEventW(2u, 0, v6);
      if ( v8 )
      {
        memcpy(a2, v7, 0xC80uLL);
        SetEvent(v8);
        CloseHandle(v8);
      }
      else
      {
        v4 = sub_180036360();
      }
      UnmapViewOfFile(v7);
    }
    else
    {
      v4 = sub_180036360();
    }
    CloseHandle(v5);
  }
  else
  {
    return (unsigned int)sub_180036360();
  }
  return v4;
}
