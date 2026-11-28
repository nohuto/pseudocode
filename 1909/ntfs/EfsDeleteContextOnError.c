/*
 * XREFs of EfsDeleteContextOnError @ 0x1C0258BC0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C002FB80 (memset.c)
 *     EfsCleanup @ 0x1C0258B00 (EfsCleanup.c)
 *     EfspValidateAndParseFsctl @ 0x1C025B488 (EfspValidateAndParseFsctl.c)
 */

__int64 __fastcall EfsDeleteContextOnError(__int64 a1, unsigned int a2, _DEVICE_OBJECT *a3, PVOID *a4)
{
  __int64 result; // rax
  unsigned int v9; // edi
  char v10; // dl
  _DEVICE_OBJECT *v11; // r8
  _BYTE v12[56]; // [rsp+20h] [rbp-38h] BYREF
  char v13; // [rsp+60h] [rbp+8h] BYREF

  memset(v12, 0, 0x30uLL);
  v13 = 0;
  if ( a1 && byte_1C0093C84 )
  {
    result = EfspValidateAndParseFsctl(a1, a2, &v13, v12);
    v9 = result;
    if ( (int)result < 0 )
      return result;
    if ( v13 )
    {
      if ( *(PVOID *)(a1 + 8) == *a4 )
      {
        *a4 = 0LL;
        return v9;
      }
      v10 = *(_BYTE *)(a1 + 6);
      v11 = a3;
    }
    else
    {
      v11 = 0LL;
      v10 = 0;
    }
    EfsCleanup(a4, v10, v11);
    return v9;
  }
  return 3221225488LL;
}
