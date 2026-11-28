/*
 * XREFs of ??1?$ComPtr@VCHomeFilter@@@WRL@Microsoft@@QEAA@XZ @ 0x180419268
 * Callers:
 *     _CProperTreeHost::_AppendHomeRoot_::_1_::dtor$0 @ 0x18013B516 (_CProperTreeHost--_AppendHomeRoot_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellItemFilter@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B8FC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellItemFilter.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CHomeFilter>::~ComPtr<CHomeFilter>(__int64 *a1, volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellItemFilter>::Release(
             result,
             a2);
  }
  return result;
}
