/*
 * XREFs of sub_180561430 @ 0x180561430
 * Callers:
 *     sub_180561538 @ 0x180561538 (sub_180561538.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180561430(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, unsigned int *a5, __int64 *a6)
{
  unsigned int v6; // eax
  __int64 v7; // rdi
  unsigned int v8; // ebx
  DWORD LastError; // ebx
  unsigned int v14; // [rsp+70h] [rbp+18h] BYREF
  int v15; // [rsp+74h] [rbp+1Ch]

  v15 = HIDWORD(a3);
  v6 = 0;
  v7 = 0LL;
  v8 = 0;
  v14 = 0;
  *a4 = 0;
  while ( 1 )
  {
    if ( v6 != v8 )
    {
      v8 = v6;
      o_free(v7);
      v7 = o_malloc(v14);
      if ( !v7 )
      {
        LastError = 14;
        goto LABEL_11;
      }
    }
    if ( (unsigned int)DevObjGetDeviceProperty(a1, a2, &unk_18062FD08, a4, v7, v8, &v14, 0) )
      break;
    if ( GetLastError() != 122 )
    {
      LastError = GetLastError();
      goto LABEL_10;
    }
    v6 = v14;
  }
  *a6 = v7;
  *a5 = v8;
  LastError = 0;
LABEL_10:
  if ( !LastError )
    return LastError;
LABEL_11:
  o_free(v7);
  return LastError;
}
