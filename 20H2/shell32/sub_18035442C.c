/*
 * XREFs of sub_18035442C @ 0x18035442C
 * Callers:
 *     sub_180352EB0 @ 0x180352EB0 (sub_180352EB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180217D90 @ 0x180217D90 (sub_180217D90.c)
 *     sub_18055B45C @ 0x18055B45C (sub_18055B45C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 sub_18035442C()
{
  int v0; // ebx
  HMODULE hLibModule; // [rsp+20h] [rbp-79h] BYREF
  _QWORD v3[20]; // [rsp+30h] [rbp-69h] BYREF
  int v4; // [rsp+D0h] [rbp+37h] BYREF
  int v5; // [rsp+D4h] [rbp+3Bh] BYREF
  int v6; // [rsp+D8h] [rbp+3Fh] BYREF
  __int64 v7; // [rsp+DCh] [rbp+43h]

  v4 = 0;
  v5 = 0;
  v6 = 1;
  v7 = 50177LL;
  hLibModule = 0LL;
  memset(v3, 0, sizeof(v3));
  LODWORD(v3[0]) = 160;
  *(_QWORD *)((char *)&v3[1] + 4) = sub_180217D90(&hLibModule);
  LODWORD(v3[3]) = 8;
  *(_QWORD *)((char *)&v3[4] + 4) = 65534LL;
  *(_QWORD *)((char *)&v3[3] + 4) = 50178LL;
  *(_QWORD *)((char *)&v3[5] + 4) = 50179LL;
  *(_QWORD *)((char *)&v3[6] + 4) = 50180LL;
  v3[8] = &v6;
  HIDWORD(v3[7]) = 1;
  *(_QWORD *)((char *)&v3[17] + 4) = sub_180350B10;
  v0 = sub_18055B45C(v3, &v4, &v5, 0LL);
  if ( v0 >= 0 )
    v0 = v4 != 1;
  if ( hLibModule )
    FreeLibrary(hLibModule);
  return (unsigned int)v0;
}
