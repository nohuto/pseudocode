/*
 * XREFs of OlmDeactivateAfInterface @ 0x1C01477A0
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x1C0147C64 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyDetachAf @ 0x1C0147D48 (OlmNotifyDetachAf.c)
 * Callees:
 *     OlmDereferenceAfInfo @ 0x1C00C3B98 (OlmDereferenceAfInfo.c)
 */

void __fastcall OlmDeactivateAfInterface(__int64 *a1, __int16 a2)
{
  KSPIN_LOCK *v2; // rsi
  __int64 *v5; // rdi
  int v6; // eax
  bool v7; // zf
  KSPIN_LOCK v8; // rax
  __int64 **v9; // rcx
  int v10; // eax

  v2 = (KSPIN_LOCK *)(a1 + 3);
  v5 = 0LL;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 3);
  if ( a2 == 2 )
  {
    v6 = *((_DWORD *)a1 + 54);
    if ( (v6 & 1) != 0 )
    {
      v5 = a1 + 4;
      *((_DWORD *)a1 + 54) = v6 & 0xFFFFFFFE;
      KeReleaseSpinLockFromDpcLevel(v2);
      v7 = (a1[27] & 2) == 0;
      goto LABEL_4;
    }
LABEL_12:
    KeReleaseSpinLockFromDpcLevel(v2);
    goto LABEL_13;
  }
  if ( a2 != 23 )
    goto LABEL_12;
  v10 = *((_DWORD *)a1 + 54);
  if ( (v10 & 2) == 0 )
    goto LABEL_12;
  v5 = a1 + 7;
  *((_DWORD *)a1 + 54) = v10 & 0xFFFFFFFD;
  KeReleaseSpinLockFromDpcLevel(v2);
  v7 = (a1[27] & 1) == 0;
LABEL_4:
  if ( v7 )
  {
    v8 = *a1;
    if ( *(__int64 **)(*a1 + 8) != a1 || (v9 = (__int64 **)a1[1], *v9 != a1) )
      __fastfail(3u);
    *v9 = (__int64 *)v8;
    *(_QWORD *)(v8 + 8) = v9;
  }
LABEL_13:
  if ( v5 )
    OlmDereferenceAfInfo(v5);
}
