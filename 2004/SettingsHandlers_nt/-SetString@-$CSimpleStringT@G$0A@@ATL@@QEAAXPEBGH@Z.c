/*
 * XREFs of ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801E29F4
 * Callers:
 *     _anonymous_namespace_::GetNameOfInboxAT @ 0x1801E13A0 (_anonymous_namespace_--GetNameOfInboxAT.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801E22C0 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x1801E2FC8 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801E36D0 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ??0Accommodation@@AEAA@PEBG@Z @ 0x1801E3A18 (--0Accommodation@@AEAA@PEBG@Z.c)
 *     ?QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@@Z @ 0x1801E3BE4 (-QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTr.c)
 *     ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z @ 0x1801E4D70 (-BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV-$CStringT@GV-$StrTrait.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801E4E8C (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1801E5E68 (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 *     ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z @ 0x1801E7600 (-Tokenize@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA-AV12@PEBGAEAH@Z.c)
 *     ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@AEBV01@@Z @ 0x1801E7800 (--4-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119EC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x1801E2B3C (-PrepareWrite2@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CSimpleStringT<unsigned short,0>::SetString(__int64 *a1, _BYTE *a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  _QWORD *v7; // rdx
  __int64 v8; // rdi
  _WORD *v9; // r10
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // r15
  rsize_t v12; // r9
  rsize_t v13; // rdx

  v3 = (int)a3;
  if ( a3 )
  {
    if ( a2 )
    {
      v9 = (_WORD *)*a1;
      v10 = (__int64)&a2[-*a1] >> 1;
      v11 = *(unsigned int *)(*a1 - 16);
      if ( (((*(_DWORD *)(*a1 - 12) - a3) | (1 - *(_DWORD *)(*a1 - 8))) & 0x80000000) != 0 )
      {
        ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, a3);
        v9 = (_WORD *)*a1;
      }
      v12 = 2 * v3;
      v13 = 2 * v3;
      if ( v10 > v11 )
        memcpy_s(v9, v13, a2, v12);
      else
        memmove_s(v9, v13, &v9[v10], v12);
      if ( (int)v3 >= 0 && (int)v3 <= *(_DWORD *)(*a1 - 12) )
      {
        *(_DWORD *)(*a1 - 16) = v3;
        result = *a1;
        *(_WORD *)(2 * v3 + *a1) = 0;
        return result;
      }
    }
    goto LABEL_19;
  }
  result = *a1;
  v7 = (_QWORD *)(*a1 - 24);
  v8 = *v7;
  if ( !*((_DWORD *)v7 + 2) )
    return result;
  if ( *((int *)v7 + 4) < 0 )
  {
    if ( *(int *)(result - 12) >= 0 )
    {
      *(_DWORD *)(result - 16) = 0;
      result = *a1;
      *(_WORD *)*a1 = 0;
      return result;
    }
LABEL_19:
    ATL::AtlThrowImpl(-2147024809);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 4, 0xFFFFFFFF) <= 1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8) + 24;
  *a1 = result;
  return result;
}
