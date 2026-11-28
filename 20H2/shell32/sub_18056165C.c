/*
 * XREFs of sub_18056165C @ 0x18056165C
 * Callers:
 *     sub_180561ACC @ 0x180561ACC (sub_180561ACC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_18056165C(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  DWORD LastError; // ebx
  _DWORD *v7; // rdi
  unsigned int v8; // esi
  unsigned int i; // eax
  _DWORD *v10; // rax
  unsigned __int64 v11; // rsi
  void *v12; // rax
  unsigned int v14; // [rsp+30h] [rbp-58h] BYREF
  _DWORD v15[8]; // [rsp+38h] [rbp-50h] BYREF

  v15[0] = 32;
  LastError = 0;
  *a4 = 0LL;
  v7 = 0LL;
  if ( (unsigned int)DevObjEnumDeviceInterfaces(a1, a3, &unk_1806513B0, 0LL, v15) )
  {
    v8 = 0;
    v14 = 0;
    for ( i = 0; ; i = v14 )
    {
      if ( i != v8 )
      {
        v8 = i;
        o_free(v7);
        v10 = (_DWORD *)o_malloc(v8);
        v7 = v10;
        if ( !v10 )
          goto LABEL_10;
        *v10 = 8;
      }
      if ( (unsigned int)((__int64 (__fastcall *)(__int64, _DWORD *, _DWORD *, _QWORD, unsigned int *, _QWORD))DevObjGetDeviceInterfaceDetail)(
                           a1,
                           v15,
                           v7,
                           v8,
                           &v14,
                           0LL) )
        break;
      if ( GetLastError() != 122 )
        goto LABEL_2;
    }
    v11 = v14 - 4;
    v12 = (void *)o_malloc(v11);
    *a4 = v12;
    if ( !v12 )
    {
LABEL_10:
      LastError = 14;
      goto LABEL_13;
    }
    memcpy(v12, v7 + 1, (unsigned int)v11);
    *(_WORD *)(*a4 + 2 * (v11 >> 1) - 2) = 0;
  }
  else
  {
LABEL_2:
    LastError = GetLastError();
  }
LABEL_13:
  o_free(v7);
  return LastError;
}
