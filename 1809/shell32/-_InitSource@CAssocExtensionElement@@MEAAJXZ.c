/*
 * XREFs of ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x180201310
 * Callers:
 *     <none>
 * Callees:
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x18005ACE4 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x18005C83C (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x180060600 (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x18006F0C8 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiv.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x1801FE7A0 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 */

__int64 __fastcall CAssocExtensionElement::_InitSource(CAssocExtensionElement *this, __int64 a2, __int64 a3)
{
  __int64 *v3; // rbx
  struct CProgidArray *v5; // r8
  __int64 v6; // rax
  StateRepoHelpers *v7; // rcx
  int v8; // ebx
  struct IQuerySource **v9; // r9
  int StateRepositoryQuerySource; // eax
  StateRepoHelpers **v12; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+28h] [rbp-30h]
  __int128 v14; // [rsp+30h] [rbp-28h]
  char v15; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = (__int64 *)((char *)this + 208);
  if ( (int)_QuerySourceCreateFromKey(
              *((HKEY *)this + 7),
              *((const unsigned __int16 **)this + 6),
              a3,
              (struct IQuerySource **)this + 26) < 0 )
  {
    v7 = (StateRepoHelpers *)*((_QWORD *)this + 6);
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0;
    v8 = StateRepoHelpers::EnumerateProgIdsForFileAssociations(v7, (CProgidArray *)&v12, v5);
    if ( v8 >= 0 )
    {
      if ( v13 == 1 )
      {
        StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                       *v12,
                                       *((const unsigned __int16 **)this + 6),
                                       (unsigned __int16 *)this + 12,
                                       v9);
        v8 = StateRepositoryQuerySource;
        if ( StateRepositoryQuerySource >= 0 )
        {
          CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&v12);
          CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v12);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2548LL,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
          (const char *)(unsigned int)StateRepositoryQuerySource);
      }
      else
      {
        v8 = -2147023741;
      }
    }
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&v12);
    CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v12);
    return (unsigned int)v8;
  }
  v6 = *v3;
  *v3 = 0LL;
  *((_QWORD *)this + 3) = v6;
  return 0LL;
}
