/*
 * XREFs of sub_18001DC10 @ 0x18001DC10
 * Callers:
 *     sub_18001DB0C @ 0x18001DB0C (sub_18001DB0C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804B7F48 @ 0x1804B7F48 (sub_1804B7F48.c)
 */

__int64 __fastcall sub_18001DC10(__int64 a1, LPITEMIDLIST *a2)
{
  int v4; // ebx
  __int64 v6; // rbx
  HRESULT v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r9
  int v11; // eax
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14[2]; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]

  *a2 = 0LL;
  v13 = 0LL;
  sub_18001DEC0(&v13);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1805F6618,
         &stru_1805F6628,
         &v13);
  if ( v4 >= 0 )
  {
    v14[0] = 0LL;
    if ( (int)sub_1804B7F48(&v13, v14) < 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST *))(*(_QWORD *)v13 + 32LL))(v13, a2);
      v4 = v11;
      if ( v11 < 0 )
      {
        v10 = (unsigned int)v11;
        v9 = 173LL;
LABEL_12:
        sub_18006CA9C(retaddr, v9, "onecoreuap\\shell\\lib\\idllib.cpp", v10);
        goto LABEL_16;
      }
    }
    else
    {
      punk = 0LL;
      v6 = v14[0];
      sub_18001DEC0(&punk);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, IUnknown **))(*(_QWORD *)v6 + 32LL))(
             v6,
             0LL,
             &stru_1805F46A0,
             &punk);
      v4 = v7;
      if ( v7 < 0 )
      {
        v8 = 168LL;
LABEL_8:
        sub_18006CA9C(retaddr, v8, "onecoreuap\\shell\\lib\\idllib.cpp", (unsigned int)v7);
        sub_18001DEC0(&punk);
LABEL_16:
        sub_18001D3AC(v14);
        goto LABEL_2;
      }
      v7 = SHGetIDListFromObject(punk, a2);
      v4 = v7;
      if ( v7 < 0 )
      {
        v8 = 169LL;
        goto LABEL_8;
      }
      sub_18001DEC0(&punk);
    }
    if ( *a2 )
    {
      v4 = 0;
      goto LABEL_16;
    }
    v4 = -2147023728;
    v9 = 176LL;
    v10 = 2147943568LL;
    goto LABEL_12;
  }
LABEL_2:
  sub_18001DEC0(&v13);
  return (unsigned int)v4;
}
