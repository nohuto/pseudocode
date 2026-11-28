/*
 * XREFs of sub_18000F680 @ 0x18000F680
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000F860 @ 0x18000F860 (sub_18000F860.c)
 *     sub_180010220 @ 0x180010220 (sub_180010220.c)
 *     sub_180010AD0 @ 0x180010AD0 (sub_180010AD0.c)
 *     sub_180010CE0 @ 0x180010CE0 (sub_180010CE0.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1801DF844 @ 0x1801DF844 (sub_1801DF844.c)
 */

__int64 __fastcall sub_18000F680(__int64 a1)
{
  void *v1; // rdi
  __int64 v3; // rdx
  signed int LastError; // eax
  DWORD v6; // [rsp+20h] [rbp-18h] BYREF
  void *v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(void **)(a1 + 168);
  v8 = 0LL;
  v7 = v1;
  v6 = WaitForSingleObjectEx(v1, 0x1F4u, 0);
  if ( (unsigned __int8)sub_180010AD0(&v6) )
  {
    v3 = *(_QWORD *)(a1 + 144);
    *(_QWORD *)(a1 + 144) = 0LL;
    sub_180010CE0(&v8, v3);
    *(_BYTE *)(a1 + 152) = 0;
    if ( !ReleaseMutex(v1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      sub_1801DF844((unsigned int)LastError);
      __debugbreak();
    }
  }
  sub_180010220(a1 - 8);
  sub_18000F860(a1 - 8);
  return sub_18001D3AC(&v8);
}
