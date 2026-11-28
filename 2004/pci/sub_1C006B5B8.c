/*
 * XREFs of sub_1C006B5B8 @ 0x1C006B5B8
 * Callers:
 *     sub_1C0060B84 @ 0x1C0060B84 (sub_1C0060B84.c)
 * Callees:
 *     sub_1C0005CB8 @ 0x1C0005CB8 (sub_1C0005CB8.c)
 *     sub_1C006B3C4 @ 0x1C006B3C4 (sub_1C006B3C4.c)
 *     sub_1C006BE30 @ 0x1C006BE30 (sub_1C006BE30.c)
 *     sub_1C006BF6C @ 0x1C006BF6C (sub_1C006BF6C.c)
 */

__int64 __fastcall sub_1C006B5B8(__int64 a1, __int64 a2, char a3)
{
  _DWORD *v3; // rbx
  unsigned int v6; // r9d
  unsigned int v7; // r9d
  struct _KEVENT *v8; // rsi
  char *v9; // rdx
  __int64 v10; // rdx
  int v11; // ebx
  __int64 v12; // r8
  unsigned __int16 v13; // di
  int Default; // eax
  int v15; // edx

  v3 = *(_DWORD **)(a2 + 24);
  v6 = *v3;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) < (unsigned int)(*v3 + 4) )
    return (unsigned int)-1073741811;
  if ( (v6 & 1) != 0 )
    return (unsigned int)-1073741811;
  v7 = v6 >> 1;
  if ( v7 < 5 || *((_WORD *)v3 + v7 + 1) )
    return (unsigned int)-1073741811;
  KeEnterCriticalRegion();
  v8 = (struct _KEVENT *)(a1 + 8);
  KeWaitForSingleObject((PVOID)(a1 + 8), Executive, 0, 0, 0LL);
  v9 = (char *)(v3 + 1);
  if ( a3 )
  {
    v11 = sub_1C006B3C4(a1, v9);
    if ( v11 < 0 )
    {
      if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      {
        v13 = 14;
LABEL_15:
        Default = imp_WppRecorderLogGetDefault(off_1C0034008, v10, v12);
        LOBYTE(v15) = 2;
        sub_1C0005CB8(Default, v15, 1, v13, (__int64)&unk_1C002CB18, v11);
        goto LABEL_16;
      }
      goto LABEL_16;
    }
LABEL_12:
    v11 = sub_1C006BF6C(a1);
    if ( v11 >= 0 )
    {
      KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
      KeLeaveCriticalRegion();
      return 0;
    }
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      v13 = 16;
      goto LABEL_15;
    }
    goto LABEL_16;
  }
  v11 = sub_1C006BE30(a1, v9);
  if ( v11 >= 0 )
    goto LABEL_12;
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
  {
    v13 = 15;
    goto LABEL_15;
  }
LABEL_16:
  KeSetEvent(v8, 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v11;
}
