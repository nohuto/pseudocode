/*
 * XREFs of ?CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z @ 0x18004C90C
 * Callers:
 *     CUserAssist_CreateInstance @ 0x18004C880 (CUserAssist_CreateInstance.c)
 * Callees:
 *     ?Release@CUserAssist@@UEAAKXZ @ 0x180040390 (-Release@CUserAssist@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x180088438 (-Initialize@CUserAssist@@AEAAJXZ.c)
 */

__int64 __fastcall CUserAssist_CI2(struct CUserAssist **a1, unsigned __int64 a2)
{
  int v3; // edi
  CUserAssist *v4; // rax
  CUserAssist *v5; // rbx

  *a1 = 0LL;
  v3 = -2147024882;
  v4 = (CUserAssist *)DirectUI::HAllocAndZero((DirectUI *)0x28, a2);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 4) = 1;
    *(_QWORD *)v4 = &CUserAssist::`vftable'{for `IShellUserAssist'};
    *((_QWORD *)v4 + 1) = &CUserAssist::`vftable'{for `IShellUserAssist2'};
    *((_QWORD *)v4 + 4) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v3 = CUserAssist::Initialize(v5);
    if ( v3 < 0 )
      CUserAssist::Release(v5);
    else
      *a1 = v5;
  }
  return (unsigned int)v3;
}
