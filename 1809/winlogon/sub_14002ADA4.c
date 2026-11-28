/*
 * XREFs of sub_14002ADA4 @ 0x14002ADA4
 * Callers:
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 * Callees:
 *     sub_14002AE90 @ 0x14002AE90 (sub_14002AE90.c)
 *     sub_14002B070 @ 0x14002B070 (sub_14002B070.c)
 *     sub_140080600 @ 0x140080600 (sub_140080600.c)
 */

__int64 __fastcall sub_14002ADA4(HANDLE TokenHandle)
{
  int v2; // ebx
  __int64 v3; // rdx
  unsigned int v4; // edi
  int v5; // esi
  int v6; // eax
  int v7; // ecx
  int v8; // edi
  HLOCAL hMem; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  int v13; // [rsp+68h] [rbp+28h] BYREF

  CoInitializeEx(0LL, 0);
  v2 = 0;
  hMem = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( (int)sub_14002B070(TokenHandle, (LPWSTR *)&hMem) < 0 )
  {
    sub_140080600(&hMem);
LABEL_7:
    hMem = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    if ( (int)sub_14002B070(TokenHandle, (LPWSTR *)&hMem) < 0 )
    {
      sub_140080600(&hMem);
    }
    else
    {
      v6 = sub_14002AE90(hMem, 0LL, &v13);
      v7 = 0;
      v8 = 0;
      if ( v6 >= 0 )
        v7 = v13;
      LOBYTE(v8) = v7 == 2;
      if ( hMem )
        LocalFree(hMem);
      v2 = v8;
    }
    v4 = 2 * v2;
    goto LABEL_14;
  }
  v4 = 1;
  LOBYTE(v3) = 1;
  v5 = 0;
  if ( (int)sub_14002AE90(hMem, v3, &v13) >= 0 )
    v5 = v13;
  if ( hMem )
    LocalFree(hMem);
  if ( v5 != 1 )
    goto LABEL_7;
LABEL_14:
  CoUninitialize();
  return v4;
}
