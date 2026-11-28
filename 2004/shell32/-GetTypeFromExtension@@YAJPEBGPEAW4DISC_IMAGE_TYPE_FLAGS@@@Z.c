/*
 * XREFs of ?GetTypeFromExtension@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x18039DB80
 * Callers:
 *     ?EjectByPath@CElevatableDiscImageMount@@UEAAJPEBG@Z @ 0x18039D1E0 (-EjectByPath@CElevatableDiscImageMount@@UEAAJPEBG@Z.c)
 *     ?EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z @ 0x18039D30C (-EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z.c)
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x18039D560 (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 *     ?GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x18039DC2C (-GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTypeFromExtension(const unsigned __int16 *a1, enum DISC_IMAGE_TYPE_FLAGS *a2)
{
  unsigned int v4; // edi

  v4 = 0;
  if ( _o__wcsicmp(a1, L".iso") )
  {
    if ( _o__wcsicmp(a1, L".img") )
    {
      if ( _o__wcsicmp(a1, L".vhd") && _o__wcsicmp(a1, L".vhdx") )
        return (unsigned int)-2147023266;
      else
        *(_DWORD *)a2 |= 4u;
    }
    else
    {
      *(_DWORD *)a2 |= 2u;
    }
  }
  else
  {
    *(_DWORD *)a2 |= 1u;
  }
  return v4;
}
