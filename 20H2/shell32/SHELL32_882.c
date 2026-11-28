/*
 * XREFs of SHELL32_882 @ 0x1802AB6F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802AA81C @ 0x1802AA81C (sub_1802AA81C.c)
 *     sub_1802AA8CC @ 0x1802AA8CC (sub_1802AA8CC.c)
 *     sub_1802AB1E8 @ 0x1802AB1E8 (sub_1802AB1E8.c)
 */

__int64 __fastcall SHELL32_882(
        unsigned int a1,
        const void *a2,
        unsigned int a3,
        void *a4,
        int a5,
        int a6,
        HANDLE hEvent)
{
  int v11; // edi
  _DWORD *v12; // rax
  __int64 v13; // rbx

  if ( a6 )
  {
    v11 = sub_1802AB1E8(a1, (__int64)a2, a3, (__int64)a4, a5);
    if ( hEvent )
      SetEvent(hEvent);
  }
  else
  {
    v12 = sub_180040F50(0x70uLL);
    v13 = (__int64)v12;
    if ( v12 )
    {
      v12[11] = 0;
      v12[12] = 0;
      *((_QWORD *)v12 + 7) = 0LL;
      v12[16] = 0;
      v12[18] = 0;
      v12[19] = 0;
      *((_QWORD *)v12 + 10) = 0LL;
      *((_QWORD *)v12 + 11) = 0LL;
      v12[10] = 1;
      *(_QWORD *)v12 = off_1805B73F8;
      *((_QWORD *)v12 + 1) = off_1805B5F68;
      *((_QWORD *)v12 + 2) = off_1805B5EA0;
      *((_QWORD *)v12 + 3) = off_1805B5EC0;
      *((_QWORD *)v12 + 4) = off_1805B5E80;
      v12[24] = 1;
    }
    else
    {
      v13 = 0LL;
    }
    if ( v13 )
    {
      v11 = sub_1802AA8CC(v13, a1, a2, a3, a4, a5, hEvent);
      if ( v11 >= 0 )
        v11 = sub_1802AA81C(v13);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v11;
}
