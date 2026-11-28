/*
 * XREFs of sub_1800056E0 @ 0x1800056E0
 * Callers:
 *     sub_180002A04 @ 0x180002A04 (sub_180002A04.c)
 *     sub_1800056A8 @ 0x1800056A8 (sub_1800056A8.c)
 * Callees:
 *     sub_180003718 @ 0x180003718 (sub_180003718.c)
 *     sub_180078580 @ 0x180078580 (sub_180078580.c)
 *     sub_180078D88 @ 0x180078D88 (sub_180078D88.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020ECBC @ 0x18020ECBC (sub_18020ECBC.c)
 *     sub_18020FB60 @ 0x18020FB60 (sub_18020FB60.c)
 *     sub_180231124 @ 0x180231124 (sub_180231124.c)
 *     sub_1802313C0 @ 0x1802313C0 (sub_1802313C0.c)
 */

_BOOL8 __fastcall sub_1800056E0(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  BOOL v4; // edi
  char v10; // bl
  char v11; // bl
  int v12; // r14d
  int v13; // r14d
  _BYTE v14[16]; // [rsp+20h] [rbp-78h] BYREF
  LPDATAOBJECT ppDataObj; // [rsp+30h] [rbp-68h] BYREF
  _BYTE Parameter[24]; // [rsp+38h] [rbp-60h] BYREF

  v4 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a1 && CountClipboardFormats() > 0 )
  {
    sub_180078580(v14, a3);
    sub_18020ECBC(Parameter, 0);
    if ( (int)sub_1802313C0(&ppDataObj) >= 0 )
    {
      v10 = sub_180003718((__int64)ppDataObj, (unsigned __int16)word_1806D54CC, 5u);
      if ( Parameter[4] )
        v10 = 0;
      v11 = a2 & v10;
      v12 = sub_180231124(a1, ppDataObj, v11 & 3);
      v13 = sub_180231124(a1, ppDataObj, v11 & 4) | v12;
      if ( a4 )
        *a4 = v13;
      ((void (__fastcall *)(LPDATAOBJECT))ppDataObj->lpVtbl->Release)(ppDataObj);
      v4 = (a2 & v13) != 0;
    }
    sub_18020FB60(Parameter);
    sub_180078D88(v14);
  }
  return v4;
}
