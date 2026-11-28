/*
 * XREFs of s_RegisterClassObjectThread @ 0x180374060
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VTabletModeToast@@$0A@@12@@Z @ 0x1803722F4 (--$MakeAndInitialize@V-$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@V123@$$V@Detail.c)
 */

__int64 __fastcall s_RegisterClassObjectThread(LPVOID a1)
{
  LPUNKNOWN v1; // rcx
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = g_toastFactory;
  if ( g_toastFactory )
  {
    g_toastFactory = 0LL;
    ((void (__fastcall *)(LPUNKNOWN))v1->Release)(v1);
  }
  v2 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>,Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>,>(&g_toastFactory);
  if ( v2 < 0 )
  {
    v3 = 400LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = CoRegisterClassObject(&GUID_f66beaea_8ad0_42fc_92a3_afb1a0b30e15, g_toastFactory, 4u, 1u, &g_toastFactoryCookie);
  if ( v2 < 0 )
  {
    v3 = 406LL;
    goto LABEL_7;
  }
  return (unsigned int)v2;
}
