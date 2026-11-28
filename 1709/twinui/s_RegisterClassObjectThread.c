/*
 * XREFs of s_RegisterClassObjectThread @ 0x180091AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x18008D588 (-InternalRelease@-$ComPtr@V-$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Micro.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VTabletModeToast@@$0A@@12@@Z @ 0x18008ED8C (--$MakeAndInitialize@V-$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@V123@$$V@Detail.c)
 */

__int64 __fastcall s_RegisterClassObjectThread(void *paramter)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  int v3; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>>::InternalRelease(&g_toastFactory);
  v1 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>,Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>,>(&g_toastFactory.ptr_);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x190u,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      v1);
  }
  else
  {
    v3 = CoRegisterClassObject(
           &GUID_f66beaea_8ad0_42fc_92a3_afb1a0b30e15,
           g_toastFactory.ptr_,
           4u,
           1u,
           &g_toastFactoryCookie);
    v2 = v3;
    if ( v3 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x196u,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        v3);
  }
  return v2;
}
