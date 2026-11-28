/*
 * XREFs of sub_18043FA20 @ 0x18043FA20
 * Callers:
 *     sub_18043F690 @ 0x18043F690 (sub_18043F690.c)
 *     sub_18043F7A0 @ 0x18043F7A0 (sub_18043F7A0.c)
 *     sub_18043F880 @ 0x18043F880 (sub_18043F880.c)
 *     sub_18043F8D0 @ 0x18043F8D0 (sub_18043F8D0.c)
 *     sub_18043F980 @ 0x18043F980 (sub_18043F980.c)
 *     sub_18043FB40 @ 0x18043FB40 (sub_18043FB40.c)
 * Callees:
 *     sub_18010CF7C @ 0x18010CF7C (sub_18010CF7C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18043FAD0 @ 0x18043FAD0 (sub_18043FAD0.c)
 */

HKEY __fastcall sub_18043FA20(_DWORD *a1, const WCHAR *a2, unsigned int a3, unsigned int a4)
{
  HKEY v8; // rbx
  HKEY v9; // rax
  HKEY v10; // rdi
  __int64 v11; // r8
  HKEY v12; // rax

  v8 = 0LL;
  v9 = (HKEY)(*(__int64 (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)a1 + 72LL))(a1, a3);
  v10 = v9;
  if ( a4 == -1 )
    a4 = a1[7];
  if ( v9 )
  {
    if ( a2 && *a2 )
    {
      v11 = (unsigned int)a1[10];
      if ( a3 )
        v12 = (HKEY)sub_18043FAD0(v9, a2, v11, a4);
      else
        v12 = sub_18010CF7C(v9, a2, v11);
      v8 = v12;
      (*(void (__fastcall **)(_DWORD *, HKEY))(*(_QWORD *)a1 + 64LL))(a1, v10);
    }
    else
    {
      return v9;
    }
  }
  return v8;
}
