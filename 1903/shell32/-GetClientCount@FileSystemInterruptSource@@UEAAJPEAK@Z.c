/*
 * XREFs of ?GetClientCount@FileSystemInterruptSource@@UEAAJPEAK@Z @ 0x1800CE840
 * Callers:
 *     ?GetClientCount@FileSystemInterruptSource@@WBA@EAAJPEAK@Z @ 0x18011BF80 (-GetClientCount@FileSystemInterruptSource@@WBA@EAAJPEAK@Z.c)
 *     ?GetClientCount@FileSystemInterruptSource@@WBI@EAAJPEAK@Z @ 0x18011BF90 (-GetClientCount@FileSystemInterruptSource@@WBI@EAAJPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FileSystemInterruptSource::GetClientCount(FileSystemInterruptSource *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 22);
  return 0LL;
}
