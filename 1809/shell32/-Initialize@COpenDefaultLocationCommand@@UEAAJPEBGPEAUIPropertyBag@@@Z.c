/*
 * XREFs of ?Initialize@COpenDefaultLocationCommand@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1803CEAA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenDefaultLocationCommand::Initialize(
        COpenDefaultLocationCommand *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 152,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
}
