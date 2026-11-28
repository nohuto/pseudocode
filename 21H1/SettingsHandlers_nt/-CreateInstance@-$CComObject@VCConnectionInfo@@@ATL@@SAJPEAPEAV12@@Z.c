/*
 * XREFs of ?CreateInstance@?$CComObject@VCConnectionInfo@@@ATL@@SAJPEAPEAV12@@Z @ 0x1801F745C
 * Callers:
 *     ?AddRecord@CConnectionInfoList@@UEAAJPEBUOPERATOR_CONNECTION_INFO@@@Z @ 0x1801F58E0 (-AddRecord@CConnectionInfoList@@UEAAJPEBUOPERATOR_CONNECTION_INFO@@@Z.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180010AD0 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     ??0?$CComObject@VCConnectionInfo@@@ATL@@QEAA@PEAX@Z @ 0x1801F7528 (--0-$CComObject@VCConnectionInfo@@@ATL@@QEAA@PEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CComObject<CConnectionInfo>::CreateInstance(__int64 *a1)
{
  __int64 *v1; // r14
  unsigned int v3; // esi
  void *v4; // rax
  __int64 v5; // rdi
  int v6; // eax
  __int64 v8; // [rsp+70h] [rbp+18h]

  v1 = a1;
  if ( !a1 )
    return 2147500035LL;
  try
  {
    *a1 = 0LL;
    v3 = -2147024882;
    v4 = operator new(0x78uLL);
    if ( v4 )
      v5 = ATL::CComObject<CConnectionInfo>::CComObject<CConnectionInfo>(v4);
    else
      v5 = 0LL;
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
    v6 = ATL::CComCriticalSection::Init((_RTL_CRITICAL_SECTION *)(v5 + 16));
    if ( v6 >= 0 )
    {
      *(_BYTE *)(v5 + 56) = 1;
      v6 = 0;
    }
    v3 = 0;
    if ( v6 < 0 )
      v3 = v6;
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 96LL))(v5, 1LL);
      v5 = 0LL;
    }
  }
  *v1 = v5;
  return v3;
}
