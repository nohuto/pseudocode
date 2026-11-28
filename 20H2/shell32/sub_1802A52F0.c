/*
 * XREFs of sub_1802A52F0 @ 0x1802A52F0
 * Callers:
 *     sub_1802A53F0 @ 0x1802A53F0 (sub_1802A53F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802A52F0(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  v4 = *(_QWORD **)(a1 + 24);
  v5 = *v4 - 0x4810D6F97D903FCALL;
  if ( *v4 == 0x4810D6F97D903FCALL )
    v5 = v4[1] - 0x47E277016C943283LL;
  if ( v5 )
  {
    v6 = *v4 - 0x4009DF36388EED6ALL;
    if ( *v4 == 0x4009DF36388EED6ALL )
      v6 = v4[1] - 0x5DCC09339D60EAB5LL;
    if ( v6 )
      return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64))(a1 + 16))(
                             *(_QWORD *)(a1 + 16),
                             &stru_1805F46A0,
                             a2);
  }
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, void *, void *, __int64 *))(**(_QWORD **)(a1 + 16) + 24LL))(
         *(_QWORD *)(a1 + 16),
         0LL,
         &unk_1805F4668,
         &unk_1805F4610,
         &v9) < 0 )
    return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64))(a1 + 16))(
                           *(_QWORD *)(a1 + 16),
                           &stru_1805F46A0,
                           a2);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, a2);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( v7 < 0 )
    return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64))(a1 + 16))(
                           *(_QWORD *)(a1 + 16),
                           &stru_1805F46A0,
                           a2);
  return (unsigned int)v7;
}
