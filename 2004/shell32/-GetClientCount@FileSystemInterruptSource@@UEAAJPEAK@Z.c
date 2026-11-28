/*
 * XREFs of ?GetClientCount@FileSystemInterruptSource@@UEAAJPEAK@Z @ 0x1800DB7E0
 * Callers:
 *     ?GetClientCount@FileSystemInterruptSource@@WBA@EAAJPEAK@Z @ 0x18012EF50 (-GetClientCount@FileSystemInterruptSource@@WBA@EAAJPEAK@Z.c)
 *     ?GetClientCount@FileSystemInterruptSource@@WBI@EAAJPEAK@Z @ 0x18012EF60 (-GetClientCount@FileSystemInterruptSource@@WBI@EAAJPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FileSystemInterruptSource::GetClientCount(FileSystemInterruptSource *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 22);
  return 0LL;
}
