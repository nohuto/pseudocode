/*
 * XREFs of ??R_lambda_e6160fcc46720d8ef360271d3aeb77f7_@@QBEJPAUIUICommand@Popups@UI@Windows@@@Z @ 0x69B5BAE8
 * Callers:
 *     ?Invoke@?$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_e6160fcc46720d8ef360271d3aeb77f7_@@$0?0PAUIUICommand@234@@?$DelegateArgTraits@P8IUICommandInvokedHandler@Popups@UI@Windows@@AGJPAUIUICommand@234@@Z@Details@WRL@Microsoft@@UAGJPAUIUICommand@Popups@UI@Windows@@@Z @ 0x69B5C5E0 (-Invoke@-$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_e6160fcc467.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69A3684A (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV-$ComPtr.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x69B5B0F5 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Micr.c)
 */

int __thiscall _lambda_e6160fcc46720d8ef360271d3aeb77f7_::operator()(Microsoft::WRL::WeakRef *this, void *a2)
{
  int v3; // eax
  int v4; // esi
  int (__thiscall *v5)(_DWORD, void *, unsigned int *); // esi
  unsigned int v7; // [esp+10h] [ebp-20h] BYREF
  struct IInspectable *v8; // [esp+14h] [ebp-1Ch] BYREF
  void *v9; // [esp+18h] [ebp-18h] BYREF
  unsigned int v10[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v11; // [esp+2Ch] [ebp-4h]

  v8 = 0;
  v11 = 0;
  v3 = Microsoft::WRL::WeakRef::As<IInspectable>(this, &v8);
  v4 = v3;
  if ( v8 && v3 >= 0 )
  {
    v10[0] = 0;
    LOBYTE(v11) = 1;
    v5 = *(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a2 + 40);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v10);
    v4 = v5(v5, a2, v10);
    if ( v4 >= 0 )
    {
      v9 = 0;
      LOBYTE(v11) = 2;
      v4 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>((_DWORD ***)v10, (int *)&v9);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v9 + 48))(
               *(_DWORD *)(*(_DWORD *)v9 + 48),
               v9,
               &v7);
        if ( v4 >= 0 )
          *(_DWORD *)(*((_DWORD *)this + 1) + 40) = v7;
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v9);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v10);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v8);
  return v4;
}
