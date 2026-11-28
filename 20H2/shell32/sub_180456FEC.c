/*
 * XREFs of sub_180456FEC @ 0x180456FEC
 * Callers:
 *     sub_180456EA0 @ 0x180456EA0 (sub_180456EA0.c)
 *     sub_180456EC0 @ 0x180456EC0 (sub_180456EC0.c)
 *     sub_180456EE0 @ 0x180456EE0 (sub_180456EE0.c)
 *     sub_180456F20 @ 0x180456F20 (sub_180456F20.c)
 * Callees:
 *     SHELL32_CDBurn_GetLiveFSDiscInfo_0 @ 0x1801C8AD8 (SHELL32_CDBurn_GetLiveFSDiscInfo_0.c)
 *     SHELL32_CDBurn_GetTaskInfo_0 @ 0x1801C8CB4 (SHELL32_CDBurn_GetTaskInfo_0.c)
 *     sub_1804571A0 @ 0x1804571A0 (sub_1804571A0.c)
 */

__int64 __fastcall sub_180456FEC(__int64 a1, int a2, _DWORD *a3)
{
  int v5; // ebx
  int v6; // ebx
  int v7; // ebx
  int *v8; // r8
  int *v9; // rdx
  int *v10; // r8
  int *v11; // rdx
  unsigned int v13; // [rsp+50h] [rbp+20h] BYREF
  int v14; // [rsp+58h] [rbp+28h] BYREF

  *a3 = 2;
  if ( (int)sub_1804571A0(a1, &v13) < 0 )
    return 0LL;
  v5 = a2 - 2;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 != 1 )
          return 0LL;
        v14 = 0;
        v8 = &v14;
        v9 = 0LL;
      }
      else
      {
        v14 = 0;
        v9 = &v14;
        v8 = 0LL;
      }
      SHELL32_CDBurn_GetLiveFSDiscInfo_0(v13, (__int64)v9, (__int64)v8);
      goto LABEL_12;
    }
    v10 = &v14;
    LODWORD(v11) = 0;
  }
  else
  {
    LODWORD(v10) = 0;
    v11 = &v14;
  }
  if ( (int)SHELL32_CDBurn_GetTaskInfo_0(v13, (int)v11, (int)v10, 0LL, 0LL) < 0 )
    return 0LL;
LABEL_12:
  if ( v14 )
    *a3 = 0;
  return 0LL;
}
