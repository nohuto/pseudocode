/*
 * XREFs of ?_Application@CFolder@@AEAAJPEAPEAUIDispatch@@@Z @ 0x180104B10
 * Callers:
 *     ?get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180104AA0 (-get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z.c)
 * Callees:
 *     CShellDispatch_CreateInstance @ 0x18010A990 (CShellDispatch_CreateInstance.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x18050308C (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFolder::_Application(CFolder *this, IUnknown **a2)
{
  signed int Instance; // ebx

  Instance = *((_DWORD *)this + 6) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 6) )
  {
    Instance = CShellDispatch_CreateInstance(0LL, &GUID_00020400_0000_0000_c000_000000000046, a2);
    if ( Instance >= 0 )
    {
      IUnknown_SetSite(*a2, *((IUnknown **)this + 11));
      if ( *((_DWORD *)this + 6) )
        return (unsigned int)MakeSafeForScripting(a2);
    }
  }
  return (unsigned int)Instance;
}
