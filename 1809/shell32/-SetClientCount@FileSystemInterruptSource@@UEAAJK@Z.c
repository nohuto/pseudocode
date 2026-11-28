/*
 * XREFs of ?SetClientCount@FileSystemInterruptSource@@UEAAJK@Z @ 0x1800D3240
 * Callers:
 *     ?SetClientCount@FileSystemInterruptSource@@W7EAAJK@Z @ 0x180125990 (-SetClientCount@FileSystemInterruptSource@@W7EAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FileSystemInterruptSource::SetClientCount(FileSystemInterruptSource *this, int a2)
{
  *((_DWORD *)this + 14) = a2;
  return 0LL;
}
