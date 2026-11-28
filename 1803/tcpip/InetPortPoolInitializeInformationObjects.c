/*
 * XREFs of InetPortPoolInitializeInformationObjects @ 0x1C01A5C60
 * Callers:
 *     InetCreatePortPool @ 0x1C01A5358 (InetCreatePortPool.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     AcquirePortReservationWithFlags @ 0x1C01A4E10 (AcquirePortReservationWithFlags.c)
 *     ValidatePortPoolExRw @ 0x1C01A6E54 (ValidatePortPoolExRw.c)
 *     ValidatePortPoolRw @ 0x1C01A6EB8 (ValidatePortPoolRw.c)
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
  unsigned int i; // ebx
  unsigned int j; // ebx
  unsigned int v18; // [rsp+70h] [rbp-61h] BYREF
  __int64 v19; // [rsp+78h] [rbp-59h] BYREF
  __int64 v20; // [rsp+80h] [rbp-51h] BYREF
  __int64 v21; // [rsp+88h] [rbp-49h] BYREF
  unsigned int v22; // [rsp+90h] [rbp-41h] BYREF

  Process = a5;
  result = a4;
  if ( a3 )
  {
    *(_OWORD *)a3 = InetPortPoolInformationObject;
    *(_OWORD *)(a3 + 16) = xmmword_1C01E4840;
    *(_OWORD *)(a3 + 32) = xmmword_1C01E4850;
    *(_OWORD *)(a3 + 48) = *(_OWORD *)&off_1C01E4860;
    *(_OWORD *)(a3 + 64) = xmmword_1C01E4870;
    *(_OWORD *)(a3 + 80) = unk_1C01E4880;
    *(_QWORD *)(a3 + 96) = qword_1C01E4890;
    v18 = 0;
    *(_QWORD *)(a3 + 24) = a12;
    result = NsiGetAllParameters(0LL, *(_QWORD *)(a2 + 8), a4);
    if ( (int)result >= 0 )
    {
      result = ValidatePortPoolRw(&v18);
      if ( (_BYTE)result )
      {
        result = v18;
        LODWORD(Resource[1].OwnerEntry.OwnerThread) = v18;
      }
    }
  }
  if ( a5 )
  {
    *(_OWORD *)a5 = InetPortPoolExInformationObject;
    *((_OWORD *)a5 + 1) = xmmword_1C01E47D0;
    *((_OWORD *)a5 + 2) = xmmword_1C01E47E0;
    *((_OWORD *)a5 + 3) = *(_OWORD *)&off_1C01E47F0;
    *((_OWORD *)a5 + 4) = xmmword_1C01E4800;
    *((_OWORD *)a5 + 5) = unk_1C01E4810;
    *((_QWORD *)a5 + 12) = qword_1C01E4820;
    *((_QWORD *)a5 + 3) = a12;
    Process = 0LL;
    result = NsiGetAllParameters(0LL, *(_QWORD *)(a2 + 8), a6);
    if ( (int)result >= 0 )
    {
      result = ValidatePortPoolExRw(&v22);
      if ( (_BYTE)result )
      {
        result = v22;
        if ( (_WORD)v22 != 0xFFFF && HIWORD(v22) != 0xFFFF )
          HIDWORD(Resource[1].OwnerEntry.OwnerThread) = v22;
      }
    }
  }
  if ( a7 )
  {
    *(_OWORD *)a7 = InetPortReservationInformationObject;
    *(_OWORD *)(a7 + 16) = xmmword_1C01E4760;
    *(_OWORD *)(a7 + 32) = xmmword_1C01E4770;
    *(_OWORD *)(a7 + 48) = *(_OWORD *)&off_1C01E4780;
    *(_OWORD *)(a7 + 64) = *(_OWORD *)&off_1C01E4790;
    *(_OWORD *)(a7 + 80) = unk_1C01E47A0;
    *(_QWORD *)(a7 + 96) = qword_1C01E47B0;
    *(_QWORD *)(a7 + 24) = a12;
  }
  if ( a8 )
  {
    *(_OWORD *)a8 = InetPortReservationGrantingInformationObject;
    *(_OWORD *)(a8 + 16) = xmmword_1C01E46F0;
    *(_OWORD *)(a8 + 32) = xmmword_1C01E4700;
    *(_OWORD *)(a8 + 48) = *(_OWORD *)&off_1C01E4710;
    *(_OWORD *)(a8 + 64) = xmmword_1C01E4720;
    *(_OWORD *)(a8 + 80) = unk_1C01E4730;
    *(_QWORD *)(a8 + 96) = qword_1C01E4740;
    *(_QWORD *)(a8 + 24) = a12;
    result = NsiAllocateAndGetTable(
               0LL,
               *(_QWORD *)(a2 + 8),
               a9,
               &v19,
               4,
               Process,
               (_DWORD)Process,
               Process,
               (_DWORD)Process,
               Process,
               (_DWORD)Process,
               &v18,
               (_BYTE)Process);
    if ( (int)result >= 0 )
    {
      for ( i = (unsigned int)Process; i < v18; ++i )
        AcquirePortReservationWithFlags(
          Resource,
          (_WORD *)(v19 + 4LL * i),
          *(_WORD *)(v19 + 4LL * i + 2),
          -1LL,
          Process,
          (__int64)&v20,
          2u);
      result = NsiFreeTable(v19, 0LL, 0LL, 0LL);
    }
  }
  if ( a10 )
  {
    *(_OWORD *)a10 = InetPortExclusionGrantingInformationObject;
    *(_OWORD *)(a10 + 16) = xmmword_1C01E4680;
    *(_OWORD *)(a10 + 32) = xmmword_1C01E4690;
    *(_OWORD *)(a10 + 48) = unk_1C01E46A0;
    *(_OWORD *)(a10 + 64) = *(_OWORD *)&off_1C01E46B0;
    *(_OWORD *)(a10 + 80) = xmmword_1C01E46C0;
    *(_QWORD *)(a10 + 96) = qword_1C01E46D0;
    *(_QWORD *)(a10 + 24) = a12;
    result = NsiAllocateAndGetTable(
               0LL,
               *(_QWORD *)(a2 + 8),
               a11,
               &v19,
               4,
               &v20,
               2,
               Process,
               (_DWORD)Process,
               Process,
               (_DWORD)Process,
               &v18,
               (_BYTE)Process);
    if ( (int)result >= 0 )
    {
      for ( j = (unsigned int)Process; j < v18; ++j )
        AcquirePortReservationWithFlags(
          Resource,
          (_WORD *)(v19 + 4LL * j),
          *(_WORD *)(v19 + 4LL * j + 2),
          -1LL,
          Process,
          (__int64)&v21,
          0x12u);
      return NsiFreeTable(v19, v20, 0LL, 0LL);
    }
  }
  return result;
}
