/*
 * XREFs of ?ResolveAlignmentFromName@WindowsTip@UI@Internal@Windows@@YA?AW4SoftLandingOptions@SoftLanding@234@AEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x18034DF5C
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x18034E1B4 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::ResolveAlignmentFromName(HSTRING *a1)
{
  const WCHAR *StringRawBuffer; // rdi
  LPCWCH *v2; // rbx

  StringRawBuffer = WindowsGetStringRawBuffer(*a1, 0LL);
  v2 = (LPCWCH *)&unk_1804430B0;
  while ( CompareStringOrdinal(v2[1], -1, StringRawBuffer, -1, 1) != 2 )
  {
    v2 += 2;
    if ( v2 == (LPCWCH *)&off_180443110 )
      return 0LL;
  }
  return *(unsigned int *)v2;
}
