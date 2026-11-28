/*
 * XREFs of ??$MakeAndInitialize@VCSkyDriveNetworkStatesSSO@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180364A90
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180364C10 (-CreateInstance@-$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CSkyDriveNetworkStatesSSO@@QEAA@XZ @ 0x180364B04 (--0CSkyDriveNetworkStatesSSO@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSkyDriveNetworkStatesSSO,IUnknown,>(_QWORD *a1)
{
  CSkyDriveNetworkStatesSSO *v2; // rax
  unsigned int v3; // edi
  CSkyDriveNetworkStatesSSO *v4; // rbx

  *a1 = 0LL;
  v2 = (CSkyDriveNetworkStatesSSO *)operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CSkyDriveNetworkStatesSSO::CSkyDriveNetworkStatesSSO(v2);
    v3 = (**(__int64 (__fastcall ***)(CSkyDriveNetworkStatesSSO *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CSkyDriveNetworkStatesSSO *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
