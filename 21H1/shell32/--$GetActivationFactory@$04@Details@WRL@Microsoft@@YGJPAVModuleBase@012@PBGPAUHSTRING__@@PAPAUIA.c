/*
 * XREFs of ??$GetActivationFactory@$04@Details@WRL@Microsoft@@YGJPAVModuleBase@012@PBGPAUHSTRING__@@PAPAUIActivationFactory@@@Z @ 0x69A1D251
 * Callers:
 *     _DllGetActivationFactory@8 @ 0x69A1E8B0 (_DllGetActivationFactory@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall Microsoft::WRL::Details::GetActivationFactory<5>(int *this, HSTRING string, _DWORD *a3)
{
  const unsigned __int16 *StringRawBuffer; // eax
  int v5; // ecx
  unsigned int v6; // edi
  unsigned int v7; // eax
  const unsigned __int16 *v8; // eax
  int v9; // eax
  int v10; // esi
  _DWORD *v11; // eax
  void *v14; // [esp+10h] [ebp-38h]
  BOOL hasEmbedNull; // [esp+14h] [ebp-34h] BYREF
  int v16; // [esp+18h] [ebp-30h] BYREF
  _BYTE v17[40]; // [esp+1Ch] [ebp-2Ch] BYREF

  *a3 = 0;
  if ( !WindowsIsStringEmpty(string) && WindowsStringHasEmbeddedNull(string, &hasEmbedNull) >= 0 && !hasEmbedNull )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
    v5 = *this;
    v16 = (int)StringRawBuffer;
    v6 = (*(int (__thiscall **)(_DWORD, int *))(v5 + 20))(*(_DWORD *)(v5 + 20), this) + 4;
    v7 = (*(int (__thiscall **)(_DWORD, int *))(*this + 24))(*(_DWORD *)(*this + 24), this);
    v14 = (void *)v7;
    while ( 1 )
    {
      if ( v6 >= v7 )
      {
        v10 = -2147221231;
        RoOriginateError(-2147221231, string);
        return v10;
      }
      if ( *(_DWORD *)v6 )
      {
        v8 = (const unsigned __int16 *)(*(int (__thiscall **)(_DWORD))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4));
        v9 = wcscmp((const unsigned __int16 *)v16, v8);
        if ( v9 )
          v9 = v9 < 0 ? -1 : 1;
        if ( !v9 )
        {
          v11 = *(_DWORD **)v6;
          v16 = 5;
          return ((int (__thiscall *)(_DWORD, int *, _DWORD *, GUID *, _DWORD *))*v11)(
                   *v11,
                   &v16,
                   v11,
                   &_GUID_00000035_0000_0000_c000_000000000046,
                   a3);
        }
        v7 = (unsigned int)v14;
      }
      v6 += 4;
    }
  }
  qmemcpy(v17, L"activatibleClassId", 0x26u);
  v10 = -2147024809;
  RoOriginateErrorW(-2147024809, 18, v17);
  return v10;
}
