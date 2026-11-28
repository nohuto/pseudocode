/*
 * XREFs of ??1CAnyAlias@@UAE@XZ @ 0x698E48EC
 * Callers:
 *     ??_G?$CLinkedNode@VCAnyAlias@@@@QAEPAXI@Z @ 0x698E48CF (--_G-$CLinkedNode@VCAnyAlias@@@@QAEPAXI@Z.c)
 *     ??_GCAnyAlias@@UAEPAXI@Z @ 0x69AB2E20 (--_GCAnyAlias@@UAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CCollapsingClient@@MAE@XZ @ 0x69946654 (--1CCollapsingClient@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAnyAlias::~CAnyAlias(CAnyAlias *this)
{
  int v2; // ecx
  void *v3; // [esp-4h] [ebp-1Ch]

  v3 = (void *)*((_DWORD *)this + 14);
  *(_DWORD *)this = &CAnyAlias::`vftable';
  CoTaskMemFree(v3);
  v2 = *((_DWORD *)this + 15);
  *((_DWORD *)this + 15) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  CCollapsingClient::~CCollapsingClient(this);
}
