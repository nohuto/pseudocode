/*
 * XREFs of sub_18057B910 @ 0x18057B910
 * Callers:
 *     sub_18057B360 @ 0x18057B360 (sub_18057B360.c)
 *     sub_18057C4C0 @ 0x18057C4C0 (sub_18057C4C0.c)
 *     sub_180580CB0 @ 0x180580CB0 (sub_180580CB0.c)
 * Callees:
 *     sub_18002DED4 @ 0x18002DED4 (sub_18002DED4.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     sub_1801C671C @ 0x1801C671C (sub_1801C671C.c)
 *     sub_18057A9FC @ 0x18057A9FC (sub_18057A9FC.c)
 */

void __fastcall sub_18057B910(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  __int64 v9; // rdi
  __int64 v10; // rcx
  _DWORD *v11; // rcx
  RTL_SRWLOCK *v12; // rcx
  __int64 *v13; // rax
  _DWORD *v14; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v16; // rax
  int v17; // [rsp+50h] [rbp-30h] BYREF
  int v18; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v19; // [rsp+58h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp-20h] BYREF
  __int64 v21; // [rsp+68h] [rbp-18h] BYREF
  __int64 v22; // [rsp+70h] [rbp-10h] BYREF

  sub_1801C671C(a1, &SRWLock);
  v9 = *(_QWORD *)(a1 + 48);
  v11 = (_DWORD *)sub_18002DED4(v10, (void (*)(void))sub_18057A8F0)[1];
  if ( *v11 > 5u && sub_1800483F8((__int64)v11, 0x400000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v9 + 8));
  else
    *(_OWORD *)(v9 + 8) = 0LL;
  v12 = SRWLock;
  *(_DWORD *)v9 = 1;
  if ( v12 )
    ReleaseSRWLockExclusive(v12);
  v13 = sub_18002DED4((__int64)v12, (void (*)(void))sub_18057A8F0);
  v14 = (_DWORD *)v13[1];
  if ( *v14 > 5u && sub_1800483F8(v13[1], 0x400000000000LL) )
  {
    v17 = a5;
    v18 = a4;
    LODWORD(v19) = a3;
    v21 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v22 = 0LL;
    LODWORD(SRWLock) = CurrentThreadId;
    v16 = (const GUID *)sub_18011D834(a1);
    sub_18057A9FC(
      (__int64)v14,
      (unsigned __int8 *)dword_18061E666,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v16,
      (__int64)&v22,
      (__int64)&SRWLock,
      (const WCHAR **)&v21,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
