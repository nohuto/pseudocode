/*
 * XREFs of ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z @ 0x1801E5CF0
 * Callers:
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1801E45EC (-BuildConfigList@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119EC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801E10E4 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?CheckImplicitLoad@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAA_NPEBX@Z @ 0x1801E1740 (-CheckImplicitLoad@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAA_NPEBX@Z.c)
 *     ?Mid@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@HH@Z @ 0x1801E5F7C (-Mid@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA-AV12@HH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
        __int64 *a1,
        __int64 *a2,
        const wchar_t *a3,
        int *a4)
{
  __int64 v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  const wchar_t *v11; // r15
  unsigned __int64 v12; // r12
  int v13; // r13d
  const wchar_t *v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  _BYTE *v20; // rsi
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx

  v8 = *a4;
  v9 = 0;
  if ( (int)v8 < 0 )
    ATL::AtlThrowImpl(-2147024809);
  if ( a3 && *a3 )
  {
    v10 = *a1;
    v11 = (const wchar_t *)(v10 + 2 * v8);
    v12 = v10 + 2LL * *(int *)(v10 - 16);
    if ( (unsigned __int64)v11 < v12 )
    {
      v13 = wcsspn(v11, a3);
      v14 = &v11[v13];
      if ( (unsigned __int64)v14 < v12 )
      {
        v15 = wcscspn(v14, a3);
        v16 = (unsigned int)(v13 + *a4);
        *a4 = v16 + v15 + 1;
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Mid(
          a1,
          a2,
          v16,
          v15,
          -2LL);
        return a2;
      }
    }
    goto LABEL_21;
  }
  v17 = *a1;
  if ( (int)v8 >= *(_DWORD *)(v17 - 16) )
  {
LABEL_21:
    *a4 = -1;
    v22 = *(_QWORD *)(*a1 - 24);
    if ( v22 )
      v23 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 32LL))(v22);
    else
      v23 = 0LL;
    if ( v23 || (v23 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[4])(&ATL::g_strmgr)) != 0 )
    {
      *a2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23) + 24;
      return a2;
    }
LABEL_28:
    ATL::AtlThrowImpl(-2147467259);
  }
  v18 = *(_QWORD *)(v17 - 24);
  if ( v18 )
    v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 32LL))(v18);
  else
    v19 = 0LL;
  if ( !v19 )
    v19 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[4])(&ATL::g_strmgr);
  v20 = (_BYTE *)(*a1 + 2LL * *a4);
  if ( !v19 )
    goto LABEL_28;
  *a2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19) + 24;
  if ( !ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CheckImplicitLoad(
          (ATL::CAtlBaseModule *)a2,
          (__int64)v20) )
  {
    if ( v20 )
    {
      v21 = -1LL;
      do
        ++v21;
      while ( *(_WORD *)&v20[2 * v21] );
      v9 = v21;
    }
    ATL::CSimpleStringT<unsigned short,0>::SetString(a2, v20, v9);
  }
  return a2;
}
