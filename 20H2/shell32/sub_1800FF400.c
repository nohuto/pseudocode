/*
 * XREFs of sub_1800FF400 @ 0x1800FF400
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FF518 @ 0x1800FF518 (sub_1800FF518.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180412D60 @ 0x180412D60 (sub_180412D60.c)
 */

__int64 __fastcall sub_1800FF400(_QWORD *a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5, __int64 *a6)
{
  unsigned __int8 v10; // bl
  char v12; // al
  __int64 Object; // rax

  v10 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, __int64, __int64 *))(*a1 + 376LL))(a1, a3, a4, a5, a6);
  if ( !v10 )
  {
    if ( a3 == 2 )
    {
      UiaOnDestroySink(a2);
      a1[27] = 0LL;
      return v10;
    }
    if ( a3 != 20 )
    {
      if ( a3 == 49 )
      {
        Object = a1[34];
      }
      else
      {
        if ( a3 != 61 )
        {
          switch ( a3 )
          {
            case 0x4Eu:
            case 0x111u:
              v12 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, __int64, __int64 *))(*a1 + 368LL))(
                      a1,
                      a3,
                      a4,
                      a5,
                      a6);
              break;
            case 0x135u:
            case 0x138u:
              v12 = sub_180412D60(a1, a4, a6);
              break;
            case 0x318u:
              *a6 = 0LL;
              return 1;
            default:
              return v10;
          }
          return v12 != 0;
        }
        if ( !(unsigned int)IsUIAutomationProviderEnabled() )
          return v10;
        Object = UiaHideOnGetObject(a2, a4, a5);
      }
      *a6 = Object;
      return 1;
    }
    v12 = sub_1800FF518(a1, a4);
    return v12 != 0;
  }
  return v10;
}
