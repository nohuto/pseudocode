/*
 * XREFs of ??1?$ComPtr@VCHomeFilter@@@WRL@Microsoft@@QAE@XZ @ 0x69BF45BE
 * Callers:
 *     ?_AppendHomeRoot@CProperTreeHost@@AAEJXZ @ 0x698AFDB4 (-_AppendHomeRoot@CProperTreeHost@@AAEJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellItemFilter@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698AFF50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellItemFilter.c)
 */

unsigned int __thiscall Microsoft::WRL::ComPtr<CHomeFilter>::~ComPtr<CHomeFilter>(unsigned int *this)
{
  unsigned int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellItemFilter>::Release(result);
  }
  return result;
}
