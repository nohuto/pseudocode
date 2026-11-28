/*
 * XREFs of ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18007BCD0
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x180050060 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 * Callees:
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z @ 0x180032928 (-GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z.c)
 *     ??0CBackstackApp@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x18007BDF0 (--0CBackstackApp@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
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
  CBackstackApp *v10; // rdi
  unsigned int v11; // ebx

  *a4 = 0LL;
  v6 = 0LL;
  v8 = (CBackstackApp *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = 0LL;
  if ( v8 )
  {
    v6 = CBackstackApp::CBackstackApp(v8, this);
    v10 = v6;
  }
  if ( v10 )
  {
    *((_BYTE *)v6 + 32) = a2;
    BackstackHelpers::GetBackstackTimestampForApp(this, (CBackstackApp *)((char *)v10 + 24), v9);
    v11 = (**(__int64 (__fastcall ***)(CBackstackApp *, GUID *, void **))v6)(
            v6,
            &GUID_cd9b3887_5228_4114_ae2c_70abdd8b2e76,
            a4);
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v10 )
    (*(void (__fastcall **)(CBackstackApp *))(*(_QWORD *)v10 + 16LL))(v10);
  return v11;
}
