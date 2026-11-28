/*
 * XREFs of ?Initialize@CDetailCategorizer@@QEAAJXZ @ 0x18023F754
 * Callers:
 *     CAlphaCategorizer_Create @ 0x180242DB4 (CAlphaCategorizer_Create.c)
 *     CDetailCategorizer_Create @ 0x1802431CC (CDetailCategorizer_Create.c)
 *     CMultiValueCategorizer_Create @ 0x180243394 (CMultiValueCategorizer_Create.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18004CE98 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800B1C58 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 */

__int64 __fastcall CDetailCategorizer::Initialize(HDPA *this)
{
  __int64 result; // rax

  result = CByteHashTable::Create((CByteHashTable *)(this + 20), 0x43u, 8, 2u, 8u, 0LL);
  if ( (int)result >= 0 )
    return !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(this + 19, 64)
         ? 0x8007000E
         : 0;
  return result;
}
