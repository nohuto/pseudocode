/*
 * XREFs of ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800379D0
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x180085CF0 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 * Callees:
 *     ??0CBackstackApp@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x180037AF0 (--0CBackstackApp@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z @ 0x18006D338 (-GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackApp::CreateInstance(
        IImmersiveApplication *pApp,
        bool fExempt,
        const _GUID *ppv,
        void **a4)
{
  _FILETIME *v6; // rbx
  CBackstackApp *v8; // rax
  _FILETIME *v9; // rdi
  _FILETIME *v10; // rax
  unsigned int v11; // ebx

  *a4 = 0LL;
  v6 = 0LL;
  v8 = (CBackstackApp *)operator new(0x28uLL, &std::nothrow);
  v9 = 0LL;
  if ( v8 )
  {
    CBackstackApp::CBackstackApp(v8, pApp);
    v6 = v10;
    v9 = v10;
  }
  if ( v9 )
  {
    LOBYTE(v6[4].dwLowDateTime) = fExempt;
    BackstackHelpers::GetBackstackTimestampForApp(pApp, v9 + 3);
    v11 = (**(__int64 (__fastcall ***)(_FILETIME *, GUID *, void **))v6)(
            v6,
            &GUID_cd9b3887_5228_4114_ae2c_70abdd8b2e76,
            a4);
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v9 )
    (*(void (__fastcall **)(_FILETIME *))(*(_QWORD *)v9 + 16LL))(v9);
  return v11;
}
