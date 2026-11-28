/*
 * XREFs of ?GetSubItemTitle@CListViewHost@@UEAAJHPEAGH@Z @ 0x18039D190
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z @ 0x18014C43C (-_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CListViewHost::GetSubItemTitle(CListViewHost *this, unsigned int a2, unsigned __int16 *a3, int a4)
{
  __int64 v4; // rsi
  __int64 result; // rax
  struct _tagpropertykey v8; // [rsp+30h] [rbp-478h] BYREF
  _BYTE v9[528]; // [rsp+50h] [rbp-458h] BYREF
  WCHAR Buffer[264]; // [rsp+260h] [rbp-248h] BYREF

  v4 = a4;
  *a3 = 0;
  result = 2147500037LL;
  if ( *((_QWORD *)this + 122) )
  {
    result = CListViewHost::_MapSubItemToKey((CListViewHost *)((char *)this - 24), a2, &v8);
    if ( (int)result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, struct _tagpropertykey *, _BYTE *, __int64))(**((_QWORD **)this + 122)
                                                                                             + 136LL))(
                 *((_QWORD *)this + 122),
                 &v8,
                 v9,
                 260LL);
      if ( (int)result >= 0 )
      {
        LoadStringW(g_hinst, 0x8003u, Buffer, 260);
        return StringCchPrintfW(a3, v4, Buffer, v9);
      }
    }
  }
  return result;
}
