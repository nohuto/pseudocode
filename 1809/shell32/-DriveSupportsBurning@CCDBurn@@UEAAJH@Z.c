/*
 * XREFs of ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x1801A8850
 * Callers:
 *     ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z @ 0x1801A7580 (-CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z.c)
 *     ?Initialize@CCDBurn@@UEAAJH@Z @ 0x1801A9400 (-Initialize@CCDBurn@@UEAAJH@Z.c)
 *     ?_EraseSpecificDrive@CCDBurn@@AEAAJH@Z @ 0x1801AF51C (-_EraseSpecificDrive@CCDBurn@@AEAAJH@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z @ 0x1800F591C (-_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z.c)
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1800F5A58 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 */

__int64 __fastcall CCDBurn::DriveSupportsBurning(CCDBurn *this, int a2)
{
  unsigned int v2; // ebx
  const unsigned __int16 *v3; // rdi
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v3 = (const unsigned __int16 *)((char *)this + 52);
  v5 = 0;
  if ( !*((_WORD *)this + 26) && (int)_GetVolumeNameForDriveIndex(a2, (unsigned __int16 *)this + 26) < 0 )
    return (unsigned int)-2147467259;
  CCDBurn::_GetCachedDriveInfo(v3, 0LL, &v5, 0LL);
  if ( !v5 )
    return (unsigned int)-2147467259;
  return v2;
}
