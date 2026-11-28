/*
 * XREFs of sub_1800F9A40 @ 0x1800F9A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008A82C @ 0x18008A82C (sub_18008A82C.c)
 *     sub_18008A8E0 @ 0x18008A8E0 (sub_18008A8E0.c)
 *     sub_1800F9438 @ 0x1800F9438 (sub_1800F9438.c)
 *     sub_1800F9AF4 @ 0x1800F9AF4 (sub_1800F9AF4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F9A40(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  unsigned int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // edi
  __int64 v7; // rcx

  v2 = *(_QWORD *)(a1 + 128);
  if ( v2 )
    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v2 + 24LL))(
      v2,
      L"ControlPanelDataWorkItem",
      0LL,
      0LL);
  v3 = *(unsigned int *)(a1 + 120);
  if ( (_DWORD)v3 )
    sub_18008A82C(v3, (__int64)&unk_1805FEF70, 0LL);
  if ( *(_BYTE *)(a1 + 88) )
    v4 = sub_1800F9AF4(a1);
  else
    v4 = sub_1800F9438(a1);
  v5 = *(unsigned int *)(a1 + 120);
  v6 = v4;
  if ( (_DWORD)v5 )
    sub_18008A8E0(v5, (__int64)&unk_1805FEF70, 0);
  v7 = *(_QWORD *)(a1 + 128);
  if ( v7 )
    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v7 + 24LL))(
      v7,
      L"ControlPanelDataWorkItem",
      0LL,
      1LL);
  return v6;
}
