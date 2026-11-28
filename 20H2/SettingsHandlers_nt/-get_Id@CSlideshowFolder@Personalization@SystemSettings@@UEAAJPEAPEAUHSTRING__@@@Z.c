/*
 * XREFs of ?get_Id@CSlideshowFolder@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180144D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolder::get_Id(
        SystemSettings::Personalization::CSlideshowFolder *this,
        HSTRING *a2)
{
  HSTRING v3; // rbx
  HRESULT v4; // edi
  HSTRING string; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  v4 = WindowsCreateString(L"SlideshowFolder", 0xFu, &string);
  if ( v4 >= 0 )
  {
    v3 = string;
    WindowsDeleteString(0LL);
  }
  *a2 = v3;
  return (unsigned int)v4;
}
