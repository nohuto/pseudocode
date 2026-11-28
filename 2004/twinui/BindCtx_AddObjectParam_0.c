/*
 * XREFs of BindCtx_AddObjectParam_0 @ 0x1802F5310
 * Callers:
 *     BindCtx_CreateWithObjectParam_0 @ 0x1802F5398 (BindCtx_CreateWithObjectParam_0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x1802D9C34 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x1802DA1D0 (--0CDummyUnknown@@QEAA@XZ.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_0(__int64 a1, __int64 a2, __int64 a3)
{
  CDummyUnknown *v4; // rax
  CDummyUnknown *v5; // r8
  unsigned int v6; // ebx
  CDummyUnknown *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  if ( a3
    || ((v4 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow), (v8 = v4) == 0LL)
      ? (v5 = 0LL)
      : (v5 = CDummyUnknown::CDummyUnknown(v4)),
        (v8 = v5) != 0LL) )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)a1 + 72LL))(
           a1,
           L"ParseWithStorageItem");
    SafeRelease<CDummyUnknown>(&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
