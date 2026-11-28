/*
 * XREFs of ?GetItemGroupCount@CListViewHost@@UEAAJHPEAH@Z @ 0x18039C910
 * Callers:
 *     ?_ValidateGroupIndex@CSelectionManager@@AEAAHPEAVCListViewHost@@HH@Z @ 0x1800236D8 (-_ValidateGroupIndex@CSelectionManager@@AEAAHPEAVCListViewHost@@HH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x18039C810 (-GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z.c)
 */

__int64 __fastcall CListViewHost::GetItemGroupCount(CListViewHost *this, __int64 a2, int *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // r9
  int v7; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v4 = -2147467259;
  if ( (*((_DWORD *)this + 206) & 0x200) != 0 )
  {
    v5 = *((_QWORD *)this + 132);
    if ( v5 )
    {
      return (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 64LL))(*((_QWORD *)this + 132));
    }
    else if ( (int)CListViewHost::GetItemGroup(this, a2, 0LL, &v7) >= 0 )
    {
      v4 = 0;
      *a3 = 1;
    }
  }
  return v4;
}
