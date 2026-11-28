/*
 * XREFs of ?InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180165A10
 * Callers:
 *     <none>
 * Callees:
 *     ?InitNew@CCDBurn@@UEAAJXZ @ 0x180165780 (-InitNew@CCDBurn@@UEAAJXZ.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x180166E48 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z @ 0x180168F3C (-_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z.c)
 *     ?_PrepWiz@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@HH@Z @ 0x18016FEA0 (-_PrepWiz@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@HH@Z.c)
 */

int __fastcall CCDBurn::InvokeCommand(IUnknown **this, struct _CMINVOKECOMMANDINFO *a2)
{
  int result; // eax
  const struct _GUID *v5; // rdx
  struct _CMINVOKECOMMANDINFO *v6; // rdx
  int v7; // r8d
  int v8; // r9d
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  result = SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_18052E780, &v9);
  if ( result >= 0 )
  {
    if ( v9 == 1 )
    {
      result = CCDBurn::InitNew(this + 6, v5);
      if ( result >= 0 )
        return CCDBurn::_PrepWiz((CCDBurn *)(this - 3), v6, v7, v8);
    }
    else if ( v9 == 2 )
    {
      return CCDBurn::_CleanUp((CCDBurn *)(this - 3), a2, 1);
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
