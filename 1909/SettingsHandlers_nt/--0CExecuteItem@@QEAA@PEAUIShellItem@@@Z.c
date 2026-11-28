/*
 * XREFs of ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1801E3230
 * Callers:
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1801A3344 (-LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x18001D977 (memset_0.c)
 */

CExecuteItem *__fastcall CExecuteItem::CExecuteItem(CExecuteItem *this, IShellItem *psi)
{
  CExecuteItem *result; // rax

  SHCreateShellItemArrayFromShellItem(psi, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)this + 21);
  memset_0(this, 0, 0x68uLL);
  *(_DWORD *)this = 104;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_BYTE *)this + 208) = 0;
  result = this;
  *((_DWORD *)this + 10) = 1;
  *((_DWORD *)this + 1) = 0x4000000;
  return result;
}
