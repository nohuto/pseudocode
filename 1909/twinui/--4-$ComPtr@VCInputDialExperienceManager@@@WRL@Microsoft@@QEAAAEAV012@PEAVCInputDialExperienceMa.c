/*
 * XREFs of ??4?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAVCInputDialExperienceManager@@@Z @ 0x180092CD4
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x180091BD0 (-StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180079454 (-InternalRelease@-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801141DC (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<CInputDialExperienceManager>::operator=(__int64 *a1, __int64 a2)
{
  __int64 v2; // r10
  signed __int64 v4; // rax
  signed __int64 v5; // rtt
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  if ( *a1 != a2 )
  {
    if ( a2 )
    {
      v4 = *(_QWORD *)(a2 + 80);
      while ( v4 >= 0 )
      {
        if ( (_DWORD)v4 != 0x7FFFFFFF )
        {
          v5 = v4;
          v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 80), v4 + 1, v4);
          if ( v5 != v4 )
            continue;
        }
        goto LABEL_9;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v4 + 16));
    }
LABEL_9:
    v7 = *a1;
    *a1 = v2;
    Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease(&v7);
  }
  return a1;
}
