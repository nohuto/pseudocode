/*
 * XREFs of sub_18000E6FC @ 0x18000E6FC
 * Callers:
 *     sub_18000FC0C @ 0x18000FC0C (sub_18000FC0C.c)
 * Callees:
 *     sub_18000E658 @ 0x18000E658 (sub_18000E658.c)
 *     sub_18000FE24 @ 0x18000FE24 (sub_18000FE24.c)
 *     sub_180010AD0 @ 0x180010AD0 (sub_180010AD0.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1801DF844 @ 0x1801DF844 (sub_1801DF844.c)
 */

__int64 __fastcall sub_18000E6FC(__int64 a1, const ITEMIDLIST *a2)
{
  int v4; // ebx
  void *v5; // rdi
  DWORD v6; // eax
  signed int LastError; // eax
  __int64 v9; // [rsp+20h] [rbp-30h] BYREF
  void *ppv; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  ppv = 0LL;
  sub_18001DEC0(&ppv);
  v4 = SHCreateItemFromIDList(a2, &stru_1805F46A0, &ppv);
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    sub_18001D3AC(&v9);
    v12 = 0LL;
    v11[0] = ppv;
    v4 = sub_18000FE24(&v9, v11, &v12);
    if ( v4 >= 0 )
    {
      v5 = *(void **)(a1 + 176);
      v4 = -2147023436;
      v6 = WaitForSingleObjectEx(v5, 0x1F4u, 0);
      v11[1] = v5;
      LODWORD(v11[0]) = v6;
      if ( (unsigned __int8)sub_180010AD0(v11) )
      {
        v4 = sub_18000E658((_QWORD *)(a1 + 96), &v9);
        if ( !ReleaseMutex(v5) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          sub_1801DF844((unsigned int)LastError);
          __debugbreak();
        }
      }
    }
    sub_18001D3AC(&v9);
  }
  sub_18001DEC0(&ppv);
  return (unsigned int)v4;
}
