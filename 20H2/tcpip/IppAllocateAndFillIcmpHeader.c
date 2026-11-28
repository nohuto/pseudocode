/*
 * XREFs of IppAllocateAndFillIcmpHeader @ 0x1C0075BBC
 * Callers:
 *     IppSendControl @ 0x1C0075A00 (IppSendControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppAllocateAndFillIcmpHeader(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  __int64 **v6; // rdi
  __int16 v7; // si
  __int64 *v8; // rcx
  char *v9; // rax
  char *v10; // rcx

  v2 = *a2;
  result = NetioRetreatNetBufferList(*a2, 8LL, *(unsigned __int16 *)(a1 + 40));
  if ( (int)result >= 0 )
  {
    v6 = *(__int64 ***)(v2 + 8);
    v7 = 1;
    while ( v6 )
    {
      v8 = v6[1];
      if ( (*((_BYTE *)v8 + 10) & 5) != 0 )
        v9 = (char *)v8[3];
      else
        v9 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000000u);
      v10 = &v9[*((unsigned int *)v6 + 4)];
      *v10 = *((_BYTE *)a2 + 200);
      v10[1] = *((_BYTE *)a2 + 201);
      *((_WORD *)v10 + 1) = 0;
      *((_DWORD *)v10 + 1) = *((_DWORD *)a2 + 51);
      v6 = (__int64 **)*v6;
    }
    *((_DWORD *)a2 + 13) = 0;
    if ( (char *)a1 != Ipv4Global )
      v7 = 58;
    *((_WORD *)a2 + 24) = 2;
    result = 0LL;
    *((_WORD *)a2 + 28) = v7;
  }
  return result;
}
