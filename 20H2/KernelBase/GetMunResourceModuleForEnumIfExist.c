/*
 * XREFs of GetMunResourceModuleForEnumIfExist @ 0x18004C7B8
 * Callers:
 *     EnumResourceNamesInternal @ 0x18004B7CC (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x1800938AC (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x180121FA4 (EnumResourceTypesInternal.c)
 * Callees:
 *     BasepMapModuleHandle @ 0x180039448 (BasepMapModuleHandle.c)
 *     GetRcConfig @ 0x18004C8A0 (GetRcConfig.c)
 */

int __fastcall GetMunResourceModuleForEnumIfExist(PVOID *a1, unsigned int a2, __int64 a3, _QWORD *a4, _DWORD *a5)
{
  PVOID v9; // rax
  PVOID v10; // rsi
  int v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+28h] [rbp-20h] BYREF
  __int64 v14[3]; // [rsp+30h] [rbp-18h] BYREF

  v12 = 0;
  LODWORD(v9) = LdrLoadAlternateResourceModule(*a1, (PWSTR)v14);
  if ( (int)v9 >= 0 )
  {
    v9 = BasepMapModuleHandle(v14[0], 1);
    v10 = v9;
    if ( (a2 & 0x10) == 0 )
    {
      LODWORD(v9) = GetRcConfig(v9, (a2 >> 3) & 1, &v13);
      if ( (int)v9 >= 0 )
      {
        if ( a3 )
        {
          LODWORD(v9) = LdrRscIsTypeExist(v13, a3, 0LL, &v12);
          if ( (int)v9 >= 0 )
          {
            LODWORD(v9) = v13;
            *a4 = v13;
            if ( a5 )
            {
              LODWORD(v9) = v12;
              *a5 = v12;
            }
          }
        }
        else
        {
          LODWORD(v9) = v13;
          *a4 = v13;
        }
      }
    }
    *a1 = v10;
  }
  return (int)v9;
}
