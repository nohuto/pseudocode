/*
 * XREFs of ?Initialize@CCDBurn@@UEAAJH@Z @ 0x1801C9B30
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x180066010 (SHRestricted.c)
 *     ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z @ 0x1801C7EE0 (-CDBurn_IsLiveFS@@YAXPEBGPEAH@Z.c)
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x1801C8E00 (-DriveSupportsBurning@CCDBurn@@UEAAJH@Z.c)
 */

__int64 __fastcall CCDBurn::Initialize(CCDBurn *this, int a2)
{
  int v5; // ebx
  int v6; // [rsp+40h] [rbp+18h] BYREF

  if ( SHRestricted(REST_NOCDBURNING) )
    return 2147500037LL;
  v5 = CCDBurn::DriveSupportsBurning(this, a2);
  if ( v5 >= 0 )
  {
    CDBurn_IsLiveFS((const unsigned __int16 *)this + 26, &v6);
    if ( v6 )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
