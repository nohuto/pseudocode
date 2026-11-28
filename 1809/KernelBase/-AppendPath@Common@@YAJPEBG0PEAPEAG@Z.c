/*
 * XREFs of ?AppendPath@Common@@YAJPEBG0PEAPEAG@Z @ 0x18001E88C
 * Callers:
 *     ?GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800015B0 (-GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18001E3E4 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18001E3E4.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18001E55C (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18001E9B8 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18001EFCC (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::AppendPath(
        Common *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int appended; // eax
  unsigned int v7; // ebx
  void *v8; // rax
  void *v9; // rcx
  __int64 v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-30h] BYREF
  void *v13; // [rsp+28h] [rbp-28h]
  int v14; // [rsp+30h] [rbp-20h]
  _QWORD v15[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v14 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v15[1] = &v12;
  v15[0] = &Common::StringBufferBuilder::`vftable';
  v15[2] = &v12;
  appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v15, (const unsigned __int16 *)this);
  v7 = appended;
  if ( appended < 0 )
  {
    v11 = 53LL;
  }
  else if ( *a2 == 92
         || (appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)v15, 0x5Cu),
             v7 = appended,
             appended >= 0) )
  {
    appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v15, a2);
    v7 = appended;
    if ( appended >= 0 )
    {
      v8 = v13;
      v9 = 0LL;
      LODWORD(v12) = 0;
      v14 = 0;
      v7 = 0;
      v13 = 0LL;
      *(_QWORD *)a3 = v8;
      goto LABEL_6;
    }
    v11 = 58LL;
  }
  else
  {
    v11 = 56LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
    (const char *)(unsigned int)appended,
    v12);
  v9 = v13;
LABEL_6:
  if ( v9 )
    Common::GlobalHeap::Free(v9);
  return v7;
}
