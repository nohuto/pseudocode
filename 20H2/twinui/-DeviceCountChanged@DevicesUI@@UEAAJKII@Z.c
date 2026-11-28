/*
 * XREFs of ?DeviceCountChanged@DevicesUI@@UEAAJKII@Z @ 0x180425330
 * Callers:
 *     <none>
 * Callees:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x18042828C (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 */

__int64 __fastcall DevicesUI::DeviceCountChanged(DevicesUI *this, __int64 a2, int a3, int a4)
{
  __int64 v4; // rax
  DevicesUI *v5; // rcx

  v4 = *((_QWORD *)this + 31);
  v5 = (DevicesUI *)((char *)this - 440);
  *(_DWORD *)(v4 + 8) = a4;
  *(_DWORD *)(*((_QWORD *)v5 + 86) + 4LL) = a3;
  DevicesUI::_SyncUIToState(v5);
  return 0LL;
}
