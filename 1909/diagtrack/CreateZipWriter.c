/*
 * XREFs of CreateZipWriter @ 0x18028F3FC
 * Callers:
 *     CreateZipFromDirectory @ 0x1801F31C8 (CreateZipFromDirectory.c)
 * Callees:
 *     LogErrorFxn @ 0x18028F55C (LogErrorFxn.c)
 *     ZipWriterInitialize @ 0x18028F60C (ZipWriterInitialize.c)
 *     Alloc @ 0x18028F9AC (Alloc.c)
 *     Free @ 0x18028FA48 (Free_ea_18028FA48.c)
 */

__int64 __fastcall CreateZipWriter(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // r11
  int v10; // eax
  __int64 v11; // r11
  __int64 v12; // rdx
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = 0LL;
  if ( !a2 || !*a2 || !a3 )
  {
    v8 = -2147024809;
    v12 = 2147942487LL;
    goto LABEL_10;
  }
  v5 = Alloc(0LL, 96LL, &v14);
  v8 = v5;
  if ( v5 >= 0 )
  {
    v10 = ZipWriterInitialize(v14, v6, a2);
    v8 = v10;
    if ( v10 >= 0 )
    {
      *a3 = v11;
      v9 = 0LL;
      v8 = 0;
      goto LABEL_11;
    }
    v12 = (unsigned int)v10;
LABEL_10:
    LogErrorFxn(a1, v12);
    goto LABEL_11;
  }
  LogErrorFxn(v7, (unsigned int)v5);
  v9 = v14;
LABEL_11:
  Free(0LL, v9);
  return v8;
}
