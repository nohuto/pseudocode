/*
 * XREFs of ?GetLastSyncStatus@CFilePlaceholder@@AEAAKXZ @ 0x1803623C0
 * Callers:
 *     _lambda_2a60dd0b185acf9290fc8c5764e55d29_::operator() @ 0x180360CCC (_lambda_2a60dd0b185acf9290fc8c5764e55d29_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFilePlaceholder::GetLastSyncStatus(CFilePlaceholder *this)
{
  unsigned int *v2; // rbx
  int LastSyncStatus; // edi
  unsigned int v4; // esi
  unsigned int *v5; // rbp
  unsigned int v6; // edi
  _BYTE v8[8]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (unsigned int *)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    *(_QWORD *)v2 = 0LL;
    *((_QWORD *)v2 + 1) = 0LL;
  }
  else
  {
    v2 = 0LL;
  }
  if ( !v2 )
    goto LABEL_12;
  *v2 = 16;
  LastSyncStatus = CfGetLastSyncStatus(*((_QWORD *)this + 102), v2, 16LL, v8);
  if ( LastSyncStatus == -2147024662 )
  {
    v4 = *v2;
    v5 = (unsigned int *)operator new((DirectUI *)*v2, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 != v2 )
    {
      CZeroInitNew::operator delete(v2);
      v2 = v5;
    }
    if ( !v2 )
      goto LABEL_11;
    *v2 = v4;
    LastSyncStatus = CfGetLastSyncStatus(*((_QWORD *)this + 102), v2, v4, v8);
  }
  if ( LastSyncStatus < 0 )
  {
LABEL_11:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x442,
      (__int64)"shell\\shell32\\fileplaceholder.cpp",
      (const char *)(unsigned int)LastSyncStatus);
LABEL_12:
    v6 = 0;
    goto LABEL_13;
  }
  v6 = v2[1];
LABEL_13:
  if ( v2 )
    CZeroInitNew::operator delete(v2);
  return v6;
}
