/*
 * XREFs of InitPropVariantFromStringEx @ 0x1801344D4
 * Callers:
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x180134BF8 (-RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItem.c)
 *     ?g_ConvertStringToPIDL@Personalization@SystemSettings@@YAJPEBGPEAPEFAU_ITEMIDLIST@@@Z @ 0x180135BFC (-g_ConvertStringToPIDL@Personalization@SystemSettings@@YAJPEBGPEAPEFAU_ITEMIDLIST@@@Z.c)
 * Callees:
 *     ?TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z @ 0x180135324 (-TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InitPropVariantFromStringEx(_WORD *a1, __int64 a2, __int64 a3)
{
  signed int v5; // ebx
  __int64 v6; // rcx
  IStream *v7; // rsi

  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v5 = -2147024809;
  if ( !*a1 )
    goto LABEL_8;
  v7 = SHCreateMemStream(0LL, 0x400u);
  v5 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    v5 = TextToBinary(v6, a1, v7);
    if ( v5 >= 0 )
      v5 = ((__int64 (__fastcall *)(IStream *, GUID *, __int64))v7->QueryInterface)(
             v7,
             &GUID_0000000c_0000_0000_c000_000000000046,
             a3 + 8);
    ((void (__fastcall *)(IStream *))v7->Release)(v7);
  }
  if ( v5 >= 0 )
  {
    *(_WORD *)a3 = 66;
  }
  else
  {
LABEL_8:
    *(_OWORD *)a3 = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
  }
  return (unsigned int)v5;
}
