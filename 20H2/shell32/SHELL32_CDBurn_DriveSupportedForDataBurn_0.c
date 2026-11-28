/*
 * XREFs of SHELL32_CDBurn_DriveSupportedForDataBurn_0 @ 0x1801C895C
 * Callers:
 *     SHELL32_CDBurn_DriveSupportedForDataBurn @ 0x1802A98E0 (SHELL32_CDBurn_DriveSupportedForDataBurn.c)
 *     sub_1803519E0 @ 0x1803519E0 (sub_1803519E0.c)
 * Callees:
 *     sub_1800FCAB0 @ 0x1800FCAB0 (sub_1800FCAB0.c)
 */

__int64 __fastcall SHELL32_CDBurn_DriveSupportedForDataBurn_0(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( (int)sub_1800FCAB0(a1, 0LL, &v3, 0LL) >= 0 )
    return v3;
  return v1;
}
