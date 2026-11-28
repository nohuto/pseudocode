/*
 * XREFs of sub_14006A848 @ 0x14006A848
 * Callers:
 *     sub_14006A480 @ 0x14006A480 (sub_14006A480.c)
 * Callees:
 *     sub_140069DFC @ 0x140069DFC (sub_140069DFC.c)
 */

__int64 __fastcall sub_14006A848(_QWORD *a1)
{
  unsigned int v2; // ebx
  HANDLE CurrentProcess; // rax
  HLOCAL v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]
  HANDLE TokenHandle; // [rsp+48h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp+18h] BYREF

  TokenHandle = 0LL;
  hMem = 0LL;
  v2 = ConvertStringSidToSidW(L"S-1-5-80-956008885-3418522649-1831038044-1853292631-2271478464", &hMem);
  if ( v2 )
  {
    CurrentProcess = GetCurrentProcess();
    v2 = OpenProcessToken(CurrentProcess, 0x1Au, &TokenHandle);
    if ( v2 )
    {
      v5 = hMem;
      v6 = 7;
      v2 = sub_140069DFC(TokenHandle, (__int64)&v5, a1);
      CloseHandle(TokenHandle);
    }
    LocalFree(hMem);
  }
  return v2;
}
