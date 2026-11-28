/*
 * XREFs of ??$CreateRefCountedObj@V?$CMarshalInterfaceOnce@UIUnknown@@@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@XZ @ 0x69CC0FAE
 * Callers:
 *     ??$CreateMarshaledInterface@UIUnknown@@@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@PAUIUnknown@@@Z @ 0x69CC0F59 (--$CreateMarshaledInterface@UIUnknown@@@@YG-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterface.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

_DWORD *__thiscall CreateRefCountedObj<CMarshalInterfaceOnce<IUnknown>,>(_DWORD *this)
{
  _DWORD *v2; // edx

  v2 = operator new(0xCu);
  if ( v2 )
  {
    v2[1] = 0;
    v2[1] = 0;
    *v2 = &CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>::`vftable';
    v2[2] = 0;
  }
  else
  {
    v2 = 0;
  }
  *this = v2;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*v2 + 4))(*(_DWORD *)(*v2 + 4), v2);
  return this;
}
