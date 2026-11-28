/*
 * XREFs of sub_180110410 @ 0x180110410
 * Callers:
 *     sub_1801102C0 @ 0x1801102C0 (sub_1801102C0.c)
 *     sub_18011056C @ 0x18011056C (sub_18011056C.c)
 *     sub_1801109B0 @ 0x1801109B0 (sub_1801109B0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180110410(__int16 a1, const GUID *a2, WORD a3, WORD a4, __int64 a5, _QWORD *a6)
{
  WORD v6; // si
  __int64 v8; // rax
  HRESULT v9; // ebx
  int v11; // edi
  ITypeLib *pptlib; // [rsp+30h] [rbp-278h] BYREF
  char v13[24]; // [rsp+38h] [rbp-270h] BYREF
  WCHAR Filename[264]; // [rsp+50h] [rbp-258h] BYREF

  v6 = a3;
  *a6 = 0LL;
  v8 = *(_QWORD *)&a2->Data1;
  if ( !*(_QWORD *)&a2->Data1 )
    v8 = *(_QWORD *)a2->Data4;
  if ( v8 )
  {
    v9 = LoadRegTypeLib(a2, a3, a4, a1 & 0x3FF, &pptlib);
    v6 = 0;
  }
  else
  {
    pptlib = 0LL;
    v9 = -2147467259;
  }
  if ( v9 >= 0 )
    goto LABEL_6;
  if ( hInstance
    && GetModuleFileNameW(hInstance, Filename, 0x104u) - 1 <= 0x102
    && (!v6
     || (int)sub_180056860(v13, 10LL, (const char *)L"\\%d", v6) >= 0
     && (int)sub_18007B840(Filename, 260LL, (__int64)v13) >= 0) )
  {
    v11 = a1 & 0x3FF;
    if ( !v11 || v11 == 9 )
      v9 = LoadTypeLib(Filename, &pptlib);
  }
  if ( v9 >= 0 )
  {
LABEL_6:
    v9 = ((__int64 (__fastcall *)(ITypeLib *, __int64, _QWORD *))pptlib->lpVtbl[2].QueryInterface)(pptlib, a5, a6);
    ((void (__fastcall *)(ITypeLib *))pptlib->lpVtbl->Release)(pptlib);
  }
  return (unsigned int)v9;
}
