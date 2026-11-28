/*
 * XREFs of ?EjectByPath@CElevatableDiscImageMount@@UEAAJPEBG@Z @ 0x180302780
 * Callers:
 *     <none>
 * Callees:
 *     ?EjectDiscImage@@YAJPEBGW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1803027DC (-EjectDiscImage@@YAJPEBGW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetTypeFromExtension@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x180303008 (-GetTypeFromExtension@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 */

__int64 __fastcall CElevatableDiscImageMount::EjectByPath(CElevatableDiscImageMount *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  wchar_t *ExtensionW; // rax
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2 == 0LL ? 0x80070057 : 0;
  if ( a2 )
  {
    v6 = 0;
    ExtensionW = PathFindExtensionW(a2);
    if ( (int)GetTypeFromExtension(ExtensionW, (enum DISC_IMAGE_TYPE_FLAGS *)&v6) >= 0 )
      EjectDiscImage(a2, v6);
  }
  return v3;
}
