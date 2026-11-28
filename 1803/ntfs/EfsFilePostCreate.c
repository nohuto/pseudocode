/*
 * XREFs of EfsFilePostCreate @ 0x1C0226CE0
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     SrpDeleteEnterpriseId @ 0x1C0057FFC (SrpDeleteEnterpriseId.c)
 *     EfspPostCreate @ 0x1C0226FE0 (EfspPostCreate.c)
 *     EfspPostCreateGetUserInformation @ 0x1C02274E0 (EfspPostCreateGetUserInformation.c)
 */

__int64 __fastcall EfsFilePostCreate(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        void **a9)
{
  PSID *v9; // rsi
  char v10; // r14
  char v11; // r12
  unsigned int v12; // edi
  _QWORD *v13; // rbx
  __int64 v14; // r13
  int UserInformation; // eax
  __int64 v16; // rax
  unsigned int v17; // eax
  void *v18; // rcx
  void *v19; // rcx
  int v21; // [rsp+88h] [rbp-31h] BYREF
  PSID *v22; // [rsp+90h] [rbp-29h] BYREF
  void *v23; // [rsp+98h] [rbp-21h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v25; // [rsp+A8h] [rbp-11h] BYREF
  int v28; // [rsp+118h] [rbp+5Fh]

  v28 = a3;
  v25 = 0LL;
  v9 = 0LL;
  v23 = 0LL;
  v10 = 0;
  v24 = 0LL;
  v11 = 0;
  v12 = a5;
  v21 = 2;
  v22 = 0LL;
  if ( !a9 )
    return v12;
  v13 = *a9;
  if ( !*a9 )
    return v12;
  if ( (unsigned int)a5 <= 0x102 || a5 >= 261 )
  {
    if ( *(_DWORD *)v13 )
    {
      v14 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL);
      UserInformation = EfspPostCreateGetUserInformation(
                          (unsigned int)*(_QWORD *)(v14 + 8) + 32,
                          (unsigned int)&v25,
                          (unsigned int)&v22,
                          (unsigned int)&v23,
                          (__int64)&v24,
                          (__int64)&v21);
      v9 = v22;
      v12 = UserInformation;
      if ( UserInformation >= 0 )
      {
        v16 = v13[1];
        if ( !v16 || *(_DWORD *)(v16 + 4) != 1 )
        {
          v10 = 1;
LABEL_17:
          if ( v10 == 1 )
          {
            v17 = EfspPostCreate(
                    a1,
                    a2,
                    v28,
                    v14,
                    v25,
                    a6,
                    a4,
                    (__int64)&v22,
                    (__int64)&v23,
                    v24,
                    v21,
                    a7,
                    v11,
                    a8,
                    (__int64)v13);
            v9 = v22;
            v12 = v17;
          }
          goto LABEL_19;
        }
        if ( (*(_DWORD *)v13 & 0xFFFFFFF) == 4 && (*(_BYTE *)(v16 + 14) & 3) != 0 )
        {
          v10 = 1;
LABEL_15:
          v11 = v10;
          goto LABEL_17;
        }
        if ( v22 && RtlEqualSid(SeExports->SeLocalSystemSid, *v22) )
          goto LABEL_15;
        v12 = -1073741790;
      }
    }
  }
LABEL_19:
  *a9 = 0LL;
  v18 = (void *)v13[1];
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 0);
    v13[1] = 0LL;
  }
  v19 = (void *)v13[2];
  if ( v19 )
  {
    ExFreePoolWithTag(v19, 0);
    v13[2] = 0LL;
  }
  ExFreeToNPagedLookasideList(&Lookaside, v13);
  if ( v9 )
    ExFreePoolWithTag(v9, 0);
  if ( v23 )
    SrpDeleteEnterpriseId(v23);
  return v12;
}
