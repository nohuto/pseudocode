/*
 * XREFs of ?put_Label@CItemCommandBase@@UEAAJPEAUHSTRING__@@@Z @ 0x18049F0B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemCommandBase::put_Label(CItemCommandBase *this, HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 96,
           StringRawBuffer,
           0xFFFFFFFFFFFFFFFFuLL);
}
