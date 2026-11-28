/*
 * XREFs of sub_18050DC20 @ 0x18050DC20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050D440 @ 0x18050D440 (sub_18050D440.c)
 */

HRESULT __fastcall sub_18050DC20(__int64 a1, VARIANTARG *a2, VARIANTARG *a3)
{
  HRESULT result; // eax
  int v7; // ebx
  HWND v8; // rsi

  VariantInit(a3);
  result = sub_18050D440(a1, a2);
  if ( result >= 0 )
  {
    if ( a2->lVal )
    {
      return 1;
    }
    else
    {
      v7 = 256;
      v8 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 232LL))(a1);
      if ( GetFocus() == v8 )
      {
        v7 = 260;
      }
      else if ( IsWindowEnabled(v8) )
      {
        v7 = 1048832;
      }
      if ( !IsWindowVisible(v8) )
        v7 |= 0x8000u;
      a3->lVal = v7;
      a3->vt = 3;
      return 0;
    }
  }
  return result;
}
