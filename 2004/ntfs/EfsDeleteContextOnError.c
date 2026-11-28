/*
 * XREFs of EfsDeleteContextOnError @ 0x1C02836F0
 * Callers:
 *     <none>
 * Callees:
 *     EfsCleanup @ 0x1C0283630 (EfsCleanup.c)
 *     EfspValidateAndParseFsctl @ 0x1C0285F4C (EfspValidateAndParseFsctl.c)
 */

__int64 __fastcall EfsDeleteContextOnError(__int64 a1, __int64 a2, _DEVICE_OBJECT *a3, PVOID *a4)
{
  __int64 result; // rax
  unsigned int v8; // edi
  char v9; // dl
  _DEVICE_OBJECT *v10; // r8
  _BYTE v11[56]; // [rsp+20h] [rbp-38h] BYREF
  char v12; // [rsp+60h] [rbp+8h] BYREF

  v12 = 0;
  memset(v11, 0, 48);
  if ( a1 && byte_1C00ADCC4 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, char *, _BYTE *))EfspValidateAndParseFsctl)(a1, a2, &v12, v11);
    v8 = result;
    if ( (int)result < 0 )
      return result;
    if ( v12 )
    {
      if ( *(PVOID *)(a1 + 8) == *a4 )
      {
        *a4 = 0LL;
        return v8;
      }
      v9 = *(_BYTE *)(a1 + 6);
      v10 = a3;
    }
    else
    {
      v10 = 0LL;
      v9 = 0;
    }
    EfsCleanup(a4, v9, v10);
    return v8;
  }
  return 3221225488LL;
}
