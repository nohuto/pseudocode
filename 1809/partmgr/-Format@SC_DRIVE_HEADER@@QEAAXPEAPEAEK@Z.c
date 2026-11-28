/*
 * XREFs of ?Format@SC_DRIVE_HEADER@@QEAAXPEAPEAEK@Z @ 0x1C0005D54
 * Callers:
 *     ?WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z @ 0x1C0005C7C (-WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z.c)
 * Callees:
 *     ?Format@SC_TABLE@@SAPEAEPEBVSC_FIELD@@KPEAXPEAE@Z @ 0x1C0005E54 (-Format@SC_TABLE@@SAPEAEPEBVSC_FIELD@@KPEAXPEAE@Z.c)
 *     __security_check_cookie @ 0x1C000AD70 (__security_check_cookie.c)
 *     RtlComputeCrc32_0 @ 0x1C000ADF5 (RtlComputeCrc32_0.c)
 */

void __fastcall SC_DRIVE_HEADER::Format(SC_DRIVE_HEADER *this, unsigned __int8 **a2)
{
  __int16 v2; // di
  unsigned __int8 *v3; // r9
  unsigned __int8 *v6; // rax
  __int64 v7; // r10
  unsigned __int8 *v8; // rax
  unsigned __int8 *v9; // rbx
  ULONG v10; // eax
  unsigned __int8 *v11; // r9
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+28h] [rbp-30h]

  v2 = *((_WORD *)this + 18);
  v3 = *a2;
  v13 = 0LL;
  v12 = 0x5350414345444220LL;
  LOWORD(v13) = *(_WORD *)this;
  WORD1(v13) = 512;
  v6 = SC_TABLE::Format((const struct SC_FIELD *)&unk_1C0011650, 4u, &v12, v3);
  v7 = *(unsigned __int16 *)this;
  *((_WORD *)this + 18) &= word_1C0011CF8[2 * v7];
  v8 = SC_TABLE::Format((const struct SC_FIELD *)qword_1C00112C0[2 * v7], dword_1C00112B8[4 * v7], this, v6);
  *((_WORD *)this + 18) = v2;
  v9 = v8;
  v10 = RtlComputeCrc32_0(0, *a2, 0x200u);
  v11 = *a2;
  HIDWORD(v13) = v10;
  SC_TABLE::Format((const struct SC_FIELD *)&unk_1C0011650, 4u, &v12, v11);
  *a2 = v9;
}
