/*
 * XREFs of ??$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBroker@@@Z @ 0x1801184F4
 * Callers:
 *     ?CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180119170 (-CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801141DC (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0CActionExecutionBroker@@QEAA@XZ @ 0x18011886C (--0CActionExecutionBroker@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@QEAAXPEAVCActionExecutionBroker@@@Z @ 0x180119014 (-Attach@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@QEAAXPEAVCActionExecutionBroker@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x18011955C (-InternalRelease@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CActionExecutionBroker@@QEAAJXZ @ 0x180119650 (-RuntimeClassInitialize@CActionExecutionBroker@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CActionExecutionBroker,CActionExecutionBroker,>(
        CActionExecutionBroker **a1)
{
  CActionExecutionBroker *v2; // rax
  int v3; // edi
  CActionExecutionBroker *v4; // rax
  CActionExecutionBroker *v5; // rbx
  volatile int *v6; // rdx
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  CActionExecutionBroker *v10; // [rsp+30h] [rbp+8h] BYREF
  CActionExecutionBroker *v11; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = (CActionExecutionBroker *)operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v2;
  if ( v2 )
  {
    v4 = CActionExecutionBroker::CActionExecutionBroker(v2);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::Attach(&v10, v4);
    v5 = v10;
    v3 = CActionExecutionBroker::RuntimeClassInitialize(v10);
    if ( v3 >= 0 )
    {
      if ( v5 )
      {
        v7 = *((_QWORD *)v5 + 19);
        while ( v7 >= 0 )
        {
          if ( (_DWORD)v7 != 0x7FFFFFFF )
          {
            v8 = v7;
            v7 = _InterlockedCompareExchange64((volatile signed __int64 *)v5 + 19, v7 + 1, v7);
            if ( v8 != v7 )
              continue;
          }
          goto LABEL_11;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v7 + 16), v6);
LABEL_11:
        v5 = v10;
      }
      *a1 = v5;
      v3 = 0;
    }
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
