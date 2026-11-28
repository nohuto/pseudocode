/*
 * XREFs of _CWRLObjectWithGITSite::Site_IServiceProvider__::_1_::dtor$0 @ 0x18004A96F
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1800DE2B4 (--1-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CWRLObjectWithGITSite::Site_IServiceProvider__::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<IServiceProvider>::~ComPtr<IServiceProvider>(*(_QWORD *)(a2 + 72));
  }
  return result;
}
