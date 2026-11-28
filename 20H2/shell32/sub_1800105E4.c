/*
 * XREFs of sub_1800105E4 @ 0x1800105E4
 * Callers:
 *     sub_18000F970 @ 0x18000F970 (sub_18000F970.c)
 *     sub_18056B730 @ 0x18056B730 (sub_18056B730.c)
 * Callees:
 *     sub_180010AD0 @ 0x180010AD0 (sub_180010AD0.c)
 *     sub_180010CE0 @ 0x180010CE0 (sub_180010CE0.c)
 *     sub_180010D14 @ 0x180010D14 (sub_180010D14.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1801DF844 @ 0x1801DF844 (sub_1801DF844.c)
 */

__int64 __fastcall sub_1800105E4(__int64 a1)
{
  void *v1; // r14
  char v3; // si
  int v4; // edi
  DWORD v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  void *v8; // rsi
  DWORD v9; // eax
  __int64 v10; // rdx
  signed int LastError; // eax
  signed int v13; // eax
  DWORD v14; // [rsp+20h] [rbp-10h] BYREF
  void *v15; // [rsp+28h] [rbp-8h]
  __int64 v16; // [rsp+50h] [rbp+20h] BYREF

  v1 = *(void **)(a1 + 176);
  v3 = 0;
  v4 = 0;
  v5 = WaitForSingleObjectEx(v1, 0x1F4u, 0);
  v15 = v1;
  v14 = v5;
  if ( (unsigned __int8)sub_180010AD0(&v14) )
  {
    if ( !*(_BYTE *)(a1 + 160) )
    {
      v3 = 1;
      *(_BYTE *)(a1 + 160) = 1;
    }
    if ( !ReleaseMutex(v1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      sub_1801DF844((unsigned int)LastError);
      __debugbreak();
    }
  }
  if ( v3 )
  {
    v16 = 0LL;
    sub_18001D3AC(&v16);
    v4 = sub_180010D14(v7, v6, &v16);
    if ( v4 >= 0 )
    {
      v8 = *(void **)(a1 + 176);
      v9 = WaitForSingleObjectEx(v8, 0x1F4u, 0);
      v15 = v8;
      v14 = v9;
      if ( (unsigned __int8)sub_180010AD0(&v14) )
      {
        sub_18001D3AC(a1 + 152);
        v10 = v16;
        v16 = 0LL;
        sub_180010CE0(a1 + 152, v10);
        if ( !ReleaseMutex(v8) )
        {
          v13 = GetLastError();
          if ( v13 > 0 )
            v13 = (unsigned __int16)v13 | 0x80070000;
          sub_1801DF844((unsigned int)v13);
          __debugbreak();
        }
      }
    }
    sub_18001D3AC(&v16);
  }
  return (unsigned int)v4;
}
