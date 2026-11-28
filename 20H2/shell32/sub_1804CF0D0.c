/*
 * XREFs of sub_1804CF0D0 @ 0x1804CF0D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804CF0D0(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64); // rcx

  v2 = (__int64 (__fastcall ***)(_QWORD, void *, __int64))((a1 - 40) & -(__int64)(a1 != 0));
  return (**v2)(v2, &unk_180602EA8, a2);
}
