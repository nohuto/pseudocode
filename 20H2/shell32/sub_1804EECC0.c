/*
 * XREFs of sub_1804EECC0 @ 0x1804EECC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804EECC0(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  _QWORD *v5; // rax
  _DWORD *v6; // rbx
  _QWORD *v7; // rax
  int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // edi

  *a2 = 0LL;
  v4 = *(_DWORD *)(a1 + 16);
  if ( v4 < 4 )
    return (unsigned int)-2147467263;
  if ( v4 <= 5 )
  {
    v6 = sub_1801119B0(0x28uLL);
    if ( v6 )
    {
      v8 = *(_DWORD *)(a1 + 16);
      v9 = *(_QWORD *)(a1 + 24);
      v6[2] = 0;
      v6[3] = 1;
      *(_QWORD *)v6 = off_1805CE1C0;
      *((_QWORD *)v6 + 2) = v9;
      *((_BYTE *)v6 + 24) = v8 == 4;
      *((_QWORD *)v6 + 4) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
    else
    {
      v6 = 0LL;
    }
    goto LABEL_13;
  }
  if ( v4 != 6 )
  {
    if ( v4 == 7 )
    {
      v5 = sub_1801119B0(0x18uLL);
      v6 = v5;
      if ( v5 )
      {
        *((_DWORD *)v5 + 2) = 0;
        *((_DWORD *)v5 + 3) = 1;
        *v5 = off_1805CE150;
        v5[2] = 0LL;
        goto LABEL_13;
      }
      goto LABEL_7;
    }
    return (unsigned int)-2147467263;
  }
  v7 = sub_1801119B0(0x10uLL);
  v6 = v7;
  if ( !v7 )
  {
LABEL_7:
    v6 = 0LL;
    goto LABEL_13;
  }
  *((_DWORD *)v7 + 2) = 0;
  *((_DWORD *)v7 + 3) = 1;
  *v7 = off_1805CE188;
LABEL_13:
  if ( v6 )
  {
    v10 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))v6)(v6, &stru_1805FF518, a2);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
