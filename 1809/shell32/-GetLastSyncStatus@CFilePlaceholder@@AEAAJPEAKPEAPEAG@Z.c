/*
 * XREFs of ?GetLastSyncStatus@CFilePlaceholder@@AEAAJPEAKPEAPEAG@Z @ 0x1803C8C4C
 * Callers:
 *     _lambda_983e103123f1c0c024f9732babe5a7a6_::operator() @ 0x1803C7B4C (_lambda_983e103123f1c0c024f9732babe5a7a6_--operator().c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFilePlaceholder::GetLastSyncStatus(CFilePlaceholder *this, unsigned int *a2, char **a3)
{
  unsigned int *v6; // rbx
  unsigned int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // r9
  unsigned int v10; // esi
  unsigned int *v11; // rdi
  int LastSyncStatus; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v16; // [rsp+20h] [rbp-48h]
  _BYTE v17[8]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 0;
  *a3 = 0LL;
  v6 = (unsigned int *)operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    *(_QWORD *)v6 = 0LL;
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 2) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( !v6 )
  {
    v7 = -2147024882;
    v8 = 1074LL;
    v9 = 2147942414LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(retaddr, v8, (__int64)"shell\\shell32\\fileplaceholder.cpp", (const char *)v9);
    goto LABEL_22;
  }
  *v6 = 24;
  if ( (unsigned int)CfGetLastSyncStatus(*((_QWORD *)this + 102), v6, 24LL, v17) == -2147024662 )
  {
    v10 = *v6;
    v11 = (unsigned int *)operator new((DirectUI *)*v6, (const struct std::nothrow_t *)&std::nothrow);
    if ( v11 != v6 )
    {
      CZeroInitNew::operator delete(v6);
      v6 = v11;
    }
    if ( !v6 )
    {
      v7 = -2147024882;
      v8 = 1082LL;
      v9 = 2147942414LL;
      goto LABEL_20;
    }
    *v6 = v10;
    LastSyncStatus = CfGetLastSyncStatus(*((_QWORD *)this + 102), v6, v10, v17);
    v7 = LastSyncStatus;
    if ( LastSyncStatus < 0 )
    {
      v8 = 1085LL;
LABEL_19:
      v9 = (unsigned int)LastSyncStatus;
      goto LABEL_20;
    }
    *a2 = v6[1];
    if ( *v6 >= 0x18 && v10 >= 0x18 )
    {
      v13 = v6[4];
      if ( (unsigned int)v13 >= 0x18 )
      {
        v14 = v6[5];
        if ( (int)v14 + (int)v13 <= *v6 )
        {
          LastSyncStatus = _AllocStringWorker<CTCoAllocPolicy>(
                             v13,
                             v14,
                             (const WCHAR *)((char *)v6 + v13),
                             (unsigned int)v14,
                             v16,
                             a3);
          v7 = LastSyncStatus;
          if ( LastSyncStatus < 0 )
          {
            v8 = 1092LL;
            goto LABEL_19;
          }
        }
      }
    }
  }
  v7 = 0;
LABEL_22:
  if ( v6 )
    CZeroInitNew::operator delete(v6);
  return v7;
}
