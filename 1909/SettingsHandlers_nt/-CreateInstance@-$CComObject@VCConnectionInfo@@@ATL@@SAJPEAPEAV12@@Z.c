/*
 * XREFs of ?CreateInstance@?$CComObject@VCConnectionInfo@@@ATL@@SAJPEAPEAV12@@Z @ 0x1802084D8
 * Callers:
 *     ?CreateInstance@CConnectionInfo@@SAJPEBUOPERATOR_CONNECTION_INFO@@PEAPEAUIConnectionInfo@@@Z @ 0x1802085FC (-CreateInstance@CConnectionInfo@@SAJPEBUOPERATOR_CONNECTION_INFO@@PEAPEAUIConnectionInfo@@@Z.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180011DE0 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0CConnectionInfo@@QEAA@XZ @ 0x180208140 (--0CConnectionInfo@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CComObject<CConnectionInfo>::CreateInstance(CConnectionInfo **a1)
{
  CConnectionInfo **v1; // r14
  unsigned int v3; // esi
  CConnectionInfo *v4; // rax
  CConnectionInfo *v5; // rbx
  int v6; // eax
  CConnectionInfo *v8; // [rsp+70h] [rbp+18h]

  v1 = a1;
  if ( !a1 )
    return 2147500035LL;
  try
  {
    *a1 = 0LL;
    v3 = -2147024882;
    v4 = (CConnectionInfo *)operator new(0x78uLL);
    v5 = v4;
    if ( v4 )
    {
      CConnectionInfo::CConnectionInfo(v4);
      *(_QWORD *)v5 = &ATL::CComObject<CConnectionInfo>::`vftable';
      (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
    }
    else
    {
      v5 = 0LL;
    }
    v8 = v5;
  }
  catch ( ... )
  {
    v1 = a1;
    v3 = -2147024882;
    v5 = v8;
  }
  if ( v5 )
  {
    v6 = ATL::CComCriticalSection::Init((_RTL_CRITICAL_SECTION *)((char *)v5 + 16));
    if ( v6 >= 0 )
    {
      *((_BYTE *)v5 + 56) = 1;
      v6 = 0;
    }
    v3 = 0;
    if ( v6 < 0 )
      v3 = v6;
    if ( v3 )
    {
      (*(void (__fastcall **)(CConnectionInfo *, __int64))(*(_QWORD *)v5 + 96LL))(v5, 1LL);
      v5 = 0LL;
    }
  }
  *v1 = v5;
  return v3;
}
