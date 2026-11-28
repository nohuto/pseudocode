/*
 * XREFs of sub_180250C40 @ 0x180250C40
 * Callers:
 *     sub_180250BA0 @ 0x180250BA0 (sub_180250BA0.c)
 *     sub_180250BC8 @ 0x180250BC8 (sub_180250BC8.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180077F88 @ 0x180077F88 (sub_180077F88.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180250DC0 @ 0x180250DC0 (sub_180250DC0.c)
 *     sub_180251A5C @ 0x180251A5C (sub_180251A5C.c)
 *     sub_1802527B4 @ 0x1802527B4 (sub_1802527B4.c)
 *     sub_180253794 @ 0x180253794 (sub_180253794.c)
 *     sub_180253FFC @ 0x180253FFC (sub_180253FFC.c)
 *     sub_180254ADC @ 0x180254ADC (sub_180254ADC.c)
 *     sub_180254BEC @ 0x180254BEC (sub_180254BEC.c)
 */

__int64 __fastcall sub_180250C40(
        __int64 a1,
        HWND DesktopWindow,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64),
        IUnknown *a4,
        __int64 a5)
{
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // r8

  if ( !a5 )
    return 2147942487LL;
  sub_180077F88();
  *(_DWORD *)(a1 + 1264) = 0;
  *(_DWORD *)(a1 + 1256) = 0;
  *(_DWORD *)(a1 + 1260) = 0;
  IUnknown_Set((IUnknown **)(a1 + 152), a4);
  if ( *(_QWORD *)(a1 + 152) )
    sub_180253794(a1 - 8);
  if ( *(_QWORD *)(a1 + 80) || (result = sub_180253FFC(a1 - 8, a4), (int)result >= 0) )
  {
    if ( !DesktopWindow )
      DesktopWindow = GetDesktopWindow();
    *(_QWORD *)(a1 + 16) = DesktopWindow;
    sub_1800444F8((__int64 *)(a1 + 24));
    v11 = a1 + 24;
    if ( a3 )
      result = (**a3)(a3, &stru_18060E278, v11);
    else
      result = sub_180254BEC(*(_QWORD *)(a1 + 16), v10, v11);
    if ( (int)result >= 0 )
    {
      result = sub_180251A5C(a1 - 8);
      if ( (int)result >= 0 )
      {
        if ( (unsigned int)sub_1802527B4((LPVOID)(a1 - 8)) )
        {
          if ( !*(_QWORD *)(a1 + 80) && !*(_DWORD *)(a1 + 188) )
            sub_180254ADC(a1 - 8);
          sub_180250DC0(a1, a5, 0LL);
          return 0LL;
        }
        else
        {
          return 2147500037LL;
        }
      }
    }
  }
  return result;
}
