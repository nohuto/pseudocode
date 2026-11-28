/*
 * XREFs of ?_AddGroupToListView@CListViewHost@@AEAAJH@Z @ 0x18042E8F8
 * Callers:
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x1804305C8 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_AddGroupToListView(HDSA *this, int a2)
{
  _QWORD **ItemPtr; // rax
  _QWORD **v4; // rbx
  ULONG v5; // eax
  HDSA v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  _DWORD v10[2]; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR v11; // [rsp+38h] [rbp-C8h]
  unsigned int v12; // [rsp+54h] [rbp-ACh]
  int v13; // [rsp+58h] [rbp-A8h]
  int v14; // [rsp+5Ch] [rbp-A4h]
  unsigned int v15; // [rsp+D0h] [rbp-30h] BYREF
  ULONG v16; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v17[4]; // [rsp+DCh] [rbp-24h] BYREF
  PROPVARIANT propvarIn; // [rsp+E0h] [rbp-20h] BYREF
  PROPVARIANT pvar; // [rsp+F8h] [rbp-8h] BYREF

  v15 = a2;
  ItemPtr = (_QWORD **)g_pfn_DSA_GetItemPtr(this[22], a2);
  v12 = v15;
  v10[0] = 152;
  v4 = ItemPtr;
  v10[1] = 21;
  (*(void (__fastcall **)(_QWORD *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, _BYTE *))(*ItemPtr[1] + 24LL))(
    ItemPtr[1],
    0LL,
    &PKEY_ItemNameDisplay,
    &propvarIn,
    v17);
  v11 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
  (*(void (__fastcall **)(_QWORD *, _QWORD, void *, PROPVARIANT *, _BYTE *))(*v4[1] + 24LL))(
    v4[1],
    0LL,
    &PKEY_CategoryInfoFlags,
    &pvar,
    v17);
  v5 = PropVariantToUInt32WithDefault(&pvar, 0);
  v6 = this[127];
  v16 = v5;
  (*(void (__fastcall **)(HDSA, _QWORD *, ULONG *))(*(_QWORD *)v6 + 344LL))(v6, v4[1], &v16);
  v7 = 0;
  v13 = 15;
  if ( (v16 & 0x10) == 0 )
    v7 = 8;
  v14 = v7;
  if ( (v16 & 2) != 0 )
  {
    v7 |= 2u;
    v14 = v7;
  }
  if ( (v16 & 8) != 0 )
  {
    v7 |= 4u;
    v14 = v7;
  }
  if ( (v16 & 0x19) == 1 )
    v14 = v7 | 1;
  v8 = (*(__int64 (__fastcall **)(HDSA, _QWORD, _DWORD *, unsigned int *))(*(_QWORD *)this[110] + 832LL))(
         this[110],
         v15,
         v10,
         &v15);
  PropVariantClear(&propvarIn);
  PropVariantClear(&pvar);
  return v8;
}
