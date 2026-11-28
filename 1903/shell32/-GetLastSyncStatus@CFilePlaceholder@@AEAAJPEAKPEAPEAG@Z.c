/*
 * XREFs of ?GetLastSyncStatus@CFilePlaceholder@@AEAAJPEAKPEAPEAG@Z @ 0x1803C76E8
 * Callers:
 *     _lambda_983e103123f1c0c024f9732babe5a7a6_::operator() @ 0x1803C65D0 (_lambda_983e103123f1c0c024f9732babe5a7a6_--operator().c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180106444 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFilePlaceholder::GetLastSyncStatus(CFilePlaceholder *this, unsigned int *a2, char **a3)
{
  _QWORD *v6; // rdi
  _DWORD *v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // r9
  unsigned int v11; // esi
  int LastSyncStatus; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v16; // [rsp+20h] [rbp-58h]
  _BYTE v17[8]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a2 = 0;
  *a3 = 0LL;
  v6 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    *v6 = 0LL;
    v6[1] = 0LL;
    v6[2] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = v6;
  if ( !v6 )
  {
    v8 = -2147024882;
    v9 = 1074LL;
    v10 = 2147942414LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\fileplaceholder.cpp",
      (const char *)v10);
    goto LABEL_20;
  }
  *(_DWORD *)v6 = 24;
  if ( (unsigned int)CfGetLastSyncStatus(*((_QWORD *)this + 102), v6, 24LL, v17) == -2147024662 )
  {
    v11 = *(_DWORD *)v6;
    v7 = operator new[]((DirectUI *)*(unsigned int *)v6, (const struct std::nothrow_t *)&std::nothrow);
    operator delete(v6);
    if ( !v7 )
    {
      v8 = -2147024882;
      v9 = 1082LL;
      v10 = 2147942414LL;
      goto LABEL_18;
    }
    *v7 = v11;
    LastSyncStatus = CfGetLastSyncStatus(*((_QWORD *)this + 102), v7, v11, v17);
    v8 = LastSyncStatus;
    if ( LastSyncStatus < 0 )
    {
      v9 = 1085LL;
LABEL_17:
      v10 = (unsigned int)LastSyncStatus;
      goto LABEL_18;
    }
    *a2 = v7[1];
    if ( *v7 >= 0x18u && v11 >= 0x18 )
    {
      v13 = (unsigned int)v7[4];
      if ( (unsigned int)v13 >= 0x18 )
      {
        v14 = (unsigned int)v7[5];
        if ( (unsigned int)(v14 + v13) <= *v7 )
        {
          LastSyncStatus = _AllocStringWorker<CTCoAllocPolicy>(
                             v13,
                             v14,
                             (const WCHAR *)((char *)v7 + v13),
                             (unsigned int)v14,
                             v16,
                             a3);
          v8 = LastSyncStatus;
          if ( LastSyncStatus < 0 )
          {
            v9 = 1092LL;
            goto LABEL_17;
          }
        }
      }
    }
  }
  v8 = 0;
LABEL_20:
  if ( v7 )
    operator delete(v7);
  return v8;
}
