/*
 * XREFs of ?SetStackByProperty@CTopViewDescription@@UEAAJAEBU_tagpropertykey@@@Z @ 0x1801E9DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800442C4 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 */

__int64 __fastcall CTopViewDescription::SetStackByProperty(CTopViewDescription *this, const struct _tagpropertykey *a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  *(struct _tagpropertykey *)((char *)this + 1224) = *a2;
  if ( !(unsigned int)operator==((__int64)a2, (__int64)&PKEY_Null) )
  {
    *(GUID *)((char *)this + 1252) = a2->fmtid;
    *((_DWORD *)this + 317) = a2->pid;
    *(PROPERTYKEY *)((char *)this + 1164) = PKEY_Null;
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
  return CTopViewDescription::_WriteBack(this, 1);
}
