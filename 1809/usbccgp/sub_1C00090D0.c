/*
 * XREFs of sub_1C00090D0 @ 0x1C00090D0
 * Callers:
 *     sub_1C00068C0 @ 0x1C00068C0 (sub_1C00068C0.c)
 *     sub_1C0006C50 @ 0x1C0006C50 (sub_1C0006C50.c)
 *     sub_1C0009270 @ 0x1C0009270 (sub_1C0009270.c)
 * Callees:
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C0005520 @ 0x1C0005520 (sub_1C0005520.c)
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 */

_QWORD *__fastcall sub_1C00090D0(__int64 a1, int a2)
{
  int v2; // ebp
  _DWORD *v4; // rcx
  _QWORD *v5; // rbx
  __int64 v6; // rdi
  PIRP v7; // rax
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  _QWORD *result; // rax
  __int64 v11; // rax
  _IRP *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // [rsp+30h] [rbp-28h]
  _QWORD *v15; // [rsp+40h] [rbp-18h] BYREF
  _QWORD **v16; // [rsp+48h] [rbp-10h]

  v2 = a2;
  LOBYTE(a2) = 4;
  sub_1C0005520(*(_QWORD *)(a1 + 1368), a2, 7, 34, (__int64)&unk_1C0015288, *(_QWORD *)(a1 + 32));
  v4 = *(_DWORD **)(a1 + 128);
  v5 = &v15;
  v16 = &v15;
  v6 = 0LL;
  v15 = &v15;
  if ( !*v4 )
    goto LABEL_7;
  do
  {
    v7 = IoCsqRemoveNextIrp(
           (PIO_CSQ)(*(_QWORD *)(*(_QWORD *)&v4[2 * v6 + 2] + 64LL) + 128LL),
           (PVOID)(*(_QWORD *)(*(_QWORD *)&v4[2 * v6 + 2] + 64LL) + 8LL));
    if ( v7 )
    {
      v8 = v16;
      v9 = (_QWORD *)((char *)v7 + 168);
      if ( *v16 != &v15 )
LABEL_11:
        __fastfail(3u);
      v9[1] = v16;
      *v9 = &v15;
      *v8 = v9;
      v16 = (_QWORD **)v9;
    }
    v4 = *(_DWORD **)(a1 + 128);
    v6 = (unsigned int)(v6 + 1);
  }
  while ( (unsigned int)v6 < *v4 );
  while ( 1 )
  {
    v5 = v15;
LABEL_7:
    result = &v15;
    if ( v5 == &v15 )
      return result;
    if ( (_QWORD **)v5[1] != &v15 )
      goto LABEL_11;
    v11 = *v5;
    if ( *(_QWORD **)(*v5 + 8LL) != v5 )
      goto LABEL_11;
    v15 = (_QWORD *)*v5;
    v12 = (_IRP *)(v5 - 21);
    *(_QWORD *)(v11 + 8) = &v15;
    *((_DWORD *)v12 + 12) = v2;
    v13 = *(_QWORD *)(a1 + 1368);
    LODWORD(v14) = v2;
    sub_1C0005870(v13, 4u, 7u, 0x23u, (__int64)&unk_1C0015288, v12, v14);
    IofCompleteRequest(v12, 0);
    sub_1C00031C0(a1, (__int64)v12);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v12, 0x20u);
  }
}
