/*
 * XREFs of ?EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x180409000
 * Callers:
 *     <none>
 * Callees:
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x18002C7F4 (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z @ 0x18002F0D4 (-_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18040F0EC (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 */

__int64 __fastcall CListViewHost::EditItemLabel(
        CListViewHost *this,
        const struct tagLCITEM *a2,
        const struct tagPOINT *a3)
{
  int v4; // eax
  HWND v5; // rcx
  __int64 v6; // rcx
  __int64 result; // rax
  struct tagLVITEMINDEX v8; // [rsp+30h] [rbp-30h] BYREF
  _BYTE Point[12]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+44h] [rbp-1Ch]
  int v11; // [rsp+4Ch] [rbp-14h]

  v8.iItem = -1;
  v8.iGroup = -1;
  if ( a2 )
  {
    v4 = CListViewHost::_IndexFromLCITEM((CListViewHost *)((char *)this - 72), a2);
    if ( v4 != -1 )
      CListViewHost::_ItemToLVITEMINDEX((CListViewHost *)((char *)this - 72), v4, &v8);
  }
  else
  {
    if ( a3 )
    {
      v5 = (HWND)*((_QWORD *)this + 94);
      *(_QWORD *)&Point[4] = 0LL;
      v10 = 0LL;
      v11 = 0;
      *(struct tagPOINT *)Point = *a3;
      ScreenToClient(v5, (LPPOINT)Point);
      (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 99) + 296LL))(*((_QWORD *)this + 99), Point);
      if ( (*(_DWORD *)&Point[8] & 0xF3000000) == 0 )
      {
        v8.iItem = v10;
        v8.iGroup = v11;
        goto LABEL_10;
      }
      v6 = *((_QWORD *)this + 99);
    }
    else
    {
      v6 = *((_QWORD *)this + 99);
    }
    (*(void (__fastcall **)(__int64, struct tagLVITEMINDEX, __int64, struct tagLVITEMINDEX *))(*(_QWORD *)v6 + 328LL))(
      v6,
      v8,
      2LL,
      &v8);
  }
LABEL_10:
  result = 2147500037LL;
  if ( v8.iItem != -1 )
  {
    CListViewHost::_OnDelayedGroupCollectionChanged((CListViewHost *)((char *)this - 72));
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 99) + 160LL))(
               *((_QWORD *)this + 99),
               (unsigned int)v8.iItem,
               (unsigned int)v8.iGroup);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, struct tagLVITEMINDEX, _QWORD, _QWORD))(**((_QWORD **)this + 99) + 440LL))(
               *((_QWORD *)this + 99),
               v8,
               0LL,
               0LL);
  }
  return result;
}
