/*
 * XREFs of InetPortPoolInitializeInformationObjects @ 0x1C00F27EC
 * Callers:
 *     InetCreatePortPool @ 0x1C00F1D60 (InetCreatePortPool.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     AcquirePortReservationWithFlags @ 0x1C00F1308 (AcquirePortReservationWithFlags.c)
 *     ValidatePortPoolExRw @ 0x1C00F3ECC (ValidatePortPoolExRw.c)
 *     ValidatePortPoolRw @ 0x1C00F3F30 (ValidatePortPoolRw.c)
 */

__int64 __fastcall InetPortPoolInitializeInformationObjects(
        PERESOURCE Resource,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        PEPROCESS a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8,
        unsigned int a9,
        __int64 a10,
        unsigned int a11,
        __int64 a12)
{
  struct _KPROCESS *Process; // rdi
  __int64 result; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  unsigned int i; // ebx
  __int64 v20; // rdx
  unsigned int j; // ebx
  int v22; // [rsp+60h] [rbp-71h]
  unsigned int v23; // [rsp+70h] [rbp-61h] BYREF
  struct _KPROCESS *v24; // [rsp+78h] [rbp-59h] BYREF
  __int64 v25; // [rsp+80h] [rbp-51h] BYREF
  __int64 v26; // [rsp+88h] [rbp-49h] BYREF
  _OWORD v27[2]; // [rsp+90h] [rbp-41h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-21h]
  int v29; // [rsp+B8h] [rbp-19h]

  Process = a5;
  result = a4;
  if ( a3 )
  {
    *(_OWORD *)a3 = InetPortPoolInformationObject;
    *(_OWORD *)(a3 + 16) = xmmword_1C01FF3C0;
    *(_OWORD *)(a3 + 32) = xmmword_1C01FF3D0;
    *(_OWORD *)(a3 + 48) = *(_OWORD *)&off_1C01FF3E0;
    *(_OWORD *)(a3 + 64) = xmmword_1C01FF3F0;
    *(_OWORD *)(a3 + 80) = unk_1C01FF400;
    *(_QWORD *)(a3 + 96) = qword_1C01FF410;
    *(_QWORD *)(a3 + 24) = a12;
    v16 = *(_QWORD *)(a2 + 8);
    v23 = 0;
    result = NsiGetAllParameters(0LL, v16, a4, 0LL, 0, &v23, 4, 0LL, 0, 0LL, 0);
    if ( (int)result >= 0 )
    {
      result = ValidatePortPoolRw(&v23);
      if ( (_BYTE)result )
      {
        result = v23;
        LODWORD(Resource[1].ExclusiveWaiters) = v23;
      }
    }
  }
  if ( a5 )
  {
    memset(v27, 0, sizeof(v27));
    v28 = 0LL;
    *(_OWORD *)a5 = InetPortPoolExInformationObject;
    *((_OWORD *)a5 + 1) = xmmword_1C01FF350;
    *((_OWORD *)a5 + 2) = xmmword_1C01FF360;
    *((_OWORD *)a5 + 3) = *(_OWORD *)&off_1C01FF370;
    *((_OWORD *)a5 + 4) = xmmword_1C01FF380;
    *((_OWORD *)a5 + 5) = unk_1C01FF390;
    *((_QWORD *)a5 + 12) = qword_1C01FF3A0;
    *((_QWORD *)a5 + 3) = a12;
    Process = 0LL;
    v17 = *(_QWORD *)(a2 + 8);
    v29 = 0;
    result = NsiGetAllParameters(0LL, v17, a6, 0LL, 0, v27, 44, 0LL, 0, 0LL, 0);
    if ( (int)result >= 0 )
    {
      result = ValidatePortPoolExRw(v27);
      if ( (_BYTE)result )
      {
        result = 0xFFFFLL;
        if ( LOWORD(v27[0]) != 0xFFFF && WORD1(v27[0]) != 0xFFFF )
        {
          result = LODWORD(v27[0]);
          HIDWORD(Resource[1].ExclusiveWaiters) = v27[0];
        }
      }
    }
  }
  if ( a7 )
  {
    *(_OWORD *)a7 = InetPortReservationInformationObject;
    *(_OWORD *)(a7 + 16) = xmmword_1C01FF2E0;
    *(_OWORD *)(a7 + 32) = xmmword_1C01FF2F0;
    *(_OWORD *)(a7 + 48) = *(_OWORD *)&off_1C01FF300;
    *(_OWORD *)(a7 + 64) = *(_OWORD *)&off_1C01FF310;
    *(_OWORD *)(a7 + 80) = unk_1C01FF320;
    *(_QWORD *)(a7 + 96) = qword_1C01FF330;
    *(_QWORD *)(a7 + 24) = a12;
  }
  if ( a8 )
  {
    *(_OWORD *)a8 = InetPortReservationGrantingInformationObject;
    *(_OWORD *)(a8 + 16) = xmmword_1C01FF270;
    *(_OWORD *)(a8 + 32) = xmmword_1C01FF280;
    *(_OWORD *)(a8 + 48) = *(_OWORD *)&off_1C01FF290;
    *(_OWORD *)(a8 + 64) = xmmword_1C01FF2A0;
    *(_OWORD *)(a8 + 80) = unk_1C01FF2B0;
    *(_QWORD *)(a8 + 96) = qword_1C01FF2C0;
    *(_QWORD *)(a8 + 24) = a12;
    v18 = *(_QWORD *)(a2 + 8);
    v23 = (unsigned int)Process;
    v25 = (__int64)Process;
    v24 = Process;
    result = NsiAllocateAndGetTable(
               0LL,
               v18,
               a9,
               &v24,
               4,
               Process,
               (_DWORD)Process,
               Process,
               (_DWORD)Process,
               Process,
               (_DWORD)Process,
               &v23,
               (_BYTE)Process);
    if ( (int)result >= 0 )
    {
      for ( i = (unsigned int)Process; i < v23; ++i )
        AcquirePortReservationWithFlags(
          Resource,
          (_WORD *)v24 + 2 * i,
          *((_WORD *)v24 + 2 * i + 1),
          -1LL,
          Process,
          (__int64)&v25,
          2u);
      result = NsiFreeTable(v24, 0LL, 0LL, 0LL);
    }
  }
  if ( a10 )
  {
    *(_OWORD *)a10 = InetPortExclusionGrantingInformationObject;
    LOBYTE(v22) = (_BYTE)Process;
    *(_OWORD *)(a10 + 16) = xmmword_1C01FF200;
    *(_OWORD *)(a10 + 32) = xmmword_1C01FF210;
    *(_OWORD *)(a10 + 48) = unk_1C01FF220;
    *(_OWORD *)(a10 + 64) = *(_OWORD *)&off_1C01FF230;
    *(_OWORD *)(a10 + 80) = xmmword_1C01FF240;
    *(_QWORD *)(a10 + 96) = qword_1C01FF250;
    *(_QWORD *)(a10 + 24) = a12;
    v20 = *(_QWORD *)(a2 + 8);
    v24 = Process;
    v25 = (__int64)Process;
    v23 = (unsigned int)Process;
    v26 = (__int64)Process;
    result = NsiAllocateAndGetTable(
               0LL,
               v20,
               a11,
               &v24,
               4,
               &v25,
               2,
               Process,
               (_DWORD)Process,
               Process,
               (_DWORD)Process,
               &v23,
               v22);
    if ( (int)result >= 0 )
    {
      for ( j = (unsigned int)Process; j < v23; ++j )
        AcquirePortReservationWithFlags(
          Resource,
          (_WORD *)v24 + 2 * j,
          *((_WORD *)v24 + 2 * j + 1),
          -1LL,
          Process,
          (__int64)&v26,
          0x12u);
      return NsiFreeTable(v24, v25, 0LL, 0LL);
    }
  }
  return result;
}
