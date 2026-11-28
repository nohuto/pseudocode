/*
 * XREFs of sub_180561858 @ 0x180561858
 * Callers:
 *     sub_180561D0C @ 0x180561D0C (sub_180561D0C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180561858(__int64 a1, __int64 a2, _BYTE *a3)
{
  unsigned int v3; // ebx
  _DWORD v6[6]; // [rsp+40h] [rbp-18h] BYREF
  char v7; // [rsp+70h] [rbp+18h] BYREF
  int v8; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  *a3 = 0;
  if ( (unsigned int)DevObjGetDeviceProperty(a1, a2, &unk_18062FCF0, &v8, &v7, 1, v6, 0) )
  {
    if ( v8 == 17 && v6[0] == 1 && v7 != -1 )
      *a3 = 1;
  }
  else
  {
    return GetLastError();
  }
  return v3;
}
