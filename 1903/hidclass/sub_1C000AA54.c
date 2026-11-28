/*
 * XREFs of sub_1C000AA54 @ 0x1C000AA54
 * Callers:
 *     sub_1C000A470 @ 0x1C000A470 (sub_1C000A470.c)
 * Callees:
 *     sub_1C0005650 @ 0x1C0005650 (sub_1C0005650.c)
 *     sub_1C000ACDC @ 0x1C000ACDC (sub_1C000ACDC.c)
 *     sub_1C00157DC @ 0x1C00157DC (sub_1C00157DC.c)
 */

__int64 **__fastcall sub_1C000AA54(_QWORD *a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  char v6; // r13
  unsigned int v7; // esi
  char v9; // r14
  __int64 *v10; // r15
  int v11; // eax
  __int64 *v12; // rdi
  __int16 v13; // cx
  _QWORD *v14; // rcx
  __int64 ***v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // r8
  int v20; // r9d
  __int64 *v21; // rcx
  __int64 **result; // rax
  __int64 *v23; // rax
  int v24; // [rsp+28h] [rbp-51h]
  char v25; // [rsp+50h] [rbp-29h]
  char v26; // [rsp+58h] [rbp-21h]
  char v27; // [rsp+60h] [rbp-19h]
  int v28; // [rsp+68h] [rbp-11h]
  __int64 v29; // [rsp+70h] [rbp-9h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+78h] [rbp-1h]
  __int64 *v31; // [rsp+80h] [rbp+7h] BYREF
  __int64 **v32; // [rsp+88h] [rbp+Fh]
  KIRQL NewIrql; // [rsp+E0h] [rbp+67h]

  v32 = &v31;
  v6 = 0;
  v7 = a4;
  v31 = (__int64 *)&v31;
  SpinLock = (PKSPIN_LOCK)(a2 + 32);
  v9 = 1;
  v10 = (__int64 *)(a2 + 16);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 32));
  v11 = *(_DWORD *)(a2 + 312);
  v12 = *(__int64 **)(a2 + 16);
  v28 = v11;
  if ( v12 == (__int64 *)(a2 + 16) && *(_WORD *)(a2 + 8) == 1 )
  {
    v13 = *(_WORD *)(a2 + 10);
    if ( v13 == 6 || v13 == 7 )
    {
      sub_1C00157DC(a2, a3, v7);
      v11 = v28;
      v12 = (__int64 *)*v10;
    }
  }
  if ( v12 != v10 )
  {
    do
    {
      if ( !v11 || *((_BYTE *)v12 + 62) )
      {
        if ( !a5 || *((_DWORD *)v12 + 17) == RtlGetActiveConsoleId() )
        {
          sub_1C0005650(a2, (__int64)(v12 - 7), a3, a4, &v29);
          if ( v29 )
          {
            v14 = v32;
            v15 = (__int64 ***)(v29 + 168);
            if ( *v32 != (__int64 *)&v31 )
LABEL_32:
              __fastfail(3u);
            *(_QWORD *)(v29 + 176) = v32;
            *v15 = &v31;
            ++v6;
            *v14 = v15;
            v32 = (__int64 **)v15;
          }
        }
        v11 = v28;
      }
      v12 = (__int64 *)*v12;
    }
    while ( v12 != v10 );
    LOBYTE(v7) = a4;
  }
  v16 = *(_QWORD *)(a2 + 328);
  v17 = MEMORY[0xFFFFF78000000014];
  v18 = *(_QWORD *)(a2 + 336);
  v19 = *(_QWORD *)(a2 + 344) + 1LL;
  *(_QWORD *)(a2 + 328) = MEMORY[0xFFFFF78000000014];
  *(_QWORD *)(a2 + 344) = v19;
  if ( !v18 || v17 - v18 >= 50000000 )
  {
    v9 = 0;
    *(_QWORD *)(a2 + 336) = v17;
  }
  if ( v9 )
  {
    if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 || !*((_WORD *)off_1C0024008 + 36) )
      goto LABEL_27;
    v27 = v19;
    v20 = 19;
    v26 = v16;
    v25 = v17;
    LOBYTE(v17) = 5;
    goto LABEL_26;
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    v27 = v19;
    v20 = 20;
    v26 = v16;
    v25 = v17;
    LOBYTE(v17) = 4;
LABEL_26:
    sub_1C000ACDC(a1[77], v17, v19, v20, v24, *a1, *(_DWORD *)a2, v6, v7, v25, v26, v27);
  }
LABEL_27:
  KeReleaseSpinLock(SpinLock, NewIrql);
  while ( 1 )
  {
    v21 = v31;
    result = &v31;
    if ( v31 == (__int64 *)&v31 )
      return result;
    if ( (__int64 **)v31[1] != &v31 )
      goto LABEL_32;
    v23 = (__int64 *)*v31;
    if ( *(__int64 **)(*v31 + 8) != v31 )
      goto LABEL_32;
    v31 = (__int64 *)*v31;
    v23[1] = (__int64)&v31;
    IofCompleteRequest((PIRP)(v21 - 21), 6);
  }
}
