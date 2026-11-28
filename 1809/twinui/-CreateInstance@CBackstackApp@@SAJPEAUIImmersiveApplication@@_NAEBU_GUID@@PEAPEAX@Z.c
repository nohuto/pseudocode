/*
 * XREFs of ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180079F1C
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x180056900 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 * Callees:
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z @ 0x18007A0FC (-GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z.c)
 *     ??0CBackstackApp@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x18007A264 (--0CBackstackApp@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackApp::CreateInstance(
        struct IImmersiveApplication *this,
        char a2,
        const struct _GUID *a3,
        void **a4)
{
  CBackstackApp *v6; // rbx
  CBackstackApp *v8; // rax
  struct _FILETIME *v9; // r8
  CBackstackApp *v10; // rdx
  CBackstackApp *v11; // rdi
  unsigned int v12; // esi

  *a4 = 0LL;
  v6 = 0LL;
  v8 = (CBackstackApp *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = 0LL;
  v11 = 0LL;
  if ( v8 )
  {
    v6 = CBackstackApp::CBackstackApp(v8, this);
    v11 = v6;
    v10 = v6;
  }
  v12 = v11 == 0LL ? 0x8007000E : 0;
  if ( v11 )
  {
    *((_BYTE *)v6 + 32) = a2;
    BackstackHelpers::GetBackstackTimestampForApp(this, (CBackstackApp *)((char *)v10 + 24), v9);
    v12 = (**(__int64 (__fastcall ***)(CBackstackApp *, GUID *, void **))v6)(
            v6,
            &GUID_cd9b3887_5228_4114_ae2c_70abdd8b2e76,
            a4);
    (*(void (__fastcall **)(CBackstackApp *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v12;
}
