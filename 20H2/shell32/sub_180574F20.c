/*
 * XREFs of sub_180574F20 @ 0x180574F20
 * Callers:
 *     sub_1803F66E0 @ 0x1803F66E0 (sub_1803F66E0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180574BB4 @ 0x180574BB4 (sub_180574BB4.c)
 *     sub_180574E68 @ 0x180574E68 (sub_180574E68.c)
 */

bool __fastcall sub_180574F20(__int64 a1, __int64 a2)
{
  bool v4; // di
  IBindCtx *v5; // rdx
  __int64 v6; // rbx
  int (__fastcall ***v8)(_QWORD, const IID *, __int64 *); // [rsp+30h] [rbp-10h] BYREF
  __int64 v9; // [rsp+38h] [rbp-8h] BYREF

  v8 = 0LL;
  v4 = 0;
  sub_18001D3AC((__int64 *)&v8);
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, int (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1805F94A0,
         &stru_1805F66C8,
         &v8) >= 0 )
  {
    v4 = sub_180574E68(v8, a2);
    if ( !v4 )
    {
      v9 = 0LL;
      sub_18001DEC0(&v9);
      if ( (int)sub_180574BB4(a1, v5, &v9) >= 0 )
      {
        v6 = v9;
        sub_18001D3AC((__int64 *)&v8);
        if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, int (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)v6 + 24LL))(
               v6,
               0LL,
               &unk_1805F94A0,
               &stru_1805F66C8,
               &v8) >= 0 )
          v4 = sub_180574E68(v8, a2);
      }
      sub_18001DEC0(&v9);
    }
  }
  sub_18001D3AC((__int64 *)&v8);
  return v4;
}
