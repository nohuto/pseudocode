/*
 * XREFs of ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x180227AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x180015498 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x18005685C (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800AA480 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXXZ @ 0x1800AA4CC (-RemoveAll@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@.c)
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x1800AD6B4 (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAssocExtensionElement::_InitSource(CAssocExtensionElement *this, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rbx
  struct CProgidArray *v5; // r8
  int v6; // ebx
  struct IQuerySource **v7; // r9
  int StateRepositoryQuerySource; // eax
  unsigned __int16 v10[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h]
  __int128 v12; // [rsp+30h] [rbp-28h]
  char v13; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = (_QWORD *)((char *)this + 208);
  if ( (int)_QuerySourceCreateFromKey(
              *((HKEY *)this + 7),
              *((const unsigned __int16 **)this + 6),
              a3,
              (struct IQuerySource **)this + 26) < 0 )
  {
    *(_QWORD *)v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0;
    v6 = StateRepoHelpers::EnumerateProgIdsForFileAssociations(*((const WCHAR **)this + 6), (CProgidArray *)v10, v5);
    if ( v6 >= 0 )
    {
      if ( v11 == 1 )
      {
        StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                       **(StateRepoHelpers ***)v10,
                                       *((const unsigned __int16 **)this + 6),
                                       (unsigned __int16 *)this + 12,
                                       v7);
        v6 = StateRepositoryQuerySource;
        if ( StateRepositoryQuerySource >= 0 )
        {
          CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(v10);
          CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::RemoveAll((__int64)v10);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9FA,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          (const char *)(unsigned int)StateRepositoryQuerySource);
      }
      else
      {
        v6 = -2147023741;
      }
    }
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(v10);
    CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::RemoveAll((__int64)v10);
    return (unsigned int)v6;
  }
  *((_QWORD *)this + 3) = *v4;
  *v4 = 0LL;
  return 0LL;
}
