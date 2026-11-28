/*
 * XREFs of sub_18050EA3C @ 0x18050EA3C
 * Callers:
 *     sub_1800B1BB0 @ 0x1800B1BB0 (sub_1800B1BB0.c)
 *     sub_18032379C @ 0x18032379C (sub_18032379C.c)
 *     sub_1804345C0 @ 0x1804345C0 (sub_1804345C0.c)
 *     sub_1804A4C98 @ 0x1804A4C98 (sub_1804A4C98.c)
 * Callees:
 *     sub_180003718 @ 0x180003718 (sub_180003718.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18050EA3C(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  unsigned int v2; // ebx
  int v3; // eax
  int v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v6 = 0LL;
  sub_18001D3AC(&v6);
  v3 = (**a1)(a1, &unk_180600108, &v6);
  if ( v3 < 0 )
  {
    if ( v3 == -2147467262 )
      LOBYTE(v2) = (unsigned int)sub_180003718((__int64)a1, (unsigned __int16)word_1806D67EC, 0) == 1;
  }
  else if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 32LL))(v6, &v5) >= 0 && v5 )
  {
    LOBYTE(v2) = (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 40LL))(v6, 0LL) >= 0;
  }
  sub_18001D3AC(&v6);
  return v2;
}
