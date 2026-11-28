/*
 * XREFs of ??$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AAEKAAV?$CLinkedList@VCRegisteredClient@@@@@Z @ 0x6993C16E
 * Callers:
 *     ?_FreshenUp@CChangeNotify@@AAEXXZ @ 0x69964531 (-_FreshenUp@CChangeNotify@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsDead@CRegisteredClient@@UBEHXZ @ 0x6993C1D0 (-IsDead@CRegisteredClient@@UBEHXZ.c)
 *     ?Remove@?$CLinkedWalk@VCRegisteredClient@@@@QAEPAU?$CLinkedNode@VCRegisteredClient@@@@XZ @ 0x699466CE (-Remove@-$CLinkedWalk@VCRegisteredClient@@@@QAEPAU-$CLinkedNode@VCRegisteredClient@@@@XZ.c)
 *     ??_G?$CLinkedNode@VCRegisteredClient@@@@QAEPAXI@Z @ 0x6997097D (--_G-$CLinkedNode@VCRegisteredClient@@@@QAEPAXI@Z.c)
 */

int __stdcall CChangeNotify::_FreshenClients<CRegisteredClient>(_DWORD *a1)
{
  _DWORD *v1; // ebx
  int result; // eax
  _DWORD *v3; // edi
  int IsDead; // eax
  void *v5; // eax
  int v6; // ecx
  _DWORD *v7; // [esp+Ch] [ebp-10h] BYREF
  _DWORD *v8; // [esp+10h] [ebp-Ch]
  int (__thiscall *v9)(CRegisteredClient *__hidden); // [esp+14h] [ebp-8h]
  int i; // [esp+18h] [ebp-4h]

  v1 = a1;
  result = 0;
  v7 = a1;
  v3 = 0;
LABEL_2:
  for ( i = result; ; result = i )
  {
    if ( v3 )
    {
      v3 = (_DWORD *)*v3;
      goto LABEL_5;
    }
    if ( !v1 )
      break;
    v3 = (_DWORD *)*v1;
LABEL_5:
    v8 = v3;
    if ( !v3 )
      return result;
    v9 = *(int (__thiscall **)(CRegisteredClient *__hidden))v3[1];
    if ( v9 == CRegisteredClient::IsDead )
      IsDead = CRegisteredClient::IsDead((CRegisteredClient *)(v3 + 1));
    else
      IsDead = v9((CRegisteredClient *)(v3 + 1));
    if ( !IsDead || !(*(int (__thiscall **)(_DWORD *))(v3[1] + 4))(v3 + 1) )
    {
      result = i + 1;
      goto LABEL_2;
    }
    v5 = (void *)CLinkedWalk<CRegisteredClient>::Remove(&v7);
    if ( v5 )
      CLinkedNode<CRegisteredClient>::`scalar deleting destructor'(v5, v6);
    v3 = v8;
    v1 = v7;
  }
  return result;
}
