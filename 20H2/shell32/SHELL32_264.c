/*
 * XREFs of SHELL32_264 @ 0x180245DC0
 * Callers:
 *     SHELL32_260 @ 0x180245D90 (SHELL32_260.c)
 *     sub_1803160AC @ 0x1803160AC (sub_1803160AC.c)
 *     sub_1803890A0 @ 0x1803890A0 (sub_1803890A0.c)
 *     sub_1803B5C78 @ 0x1803B5C78 (sub_1803B5C78.c)
 *     sub_1803B8100 @ 0x1803B8100 (sub_1803B8100.c)
 *     sub_180458920 @ 0x180458920 (sub_180458920.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180244AD4 @ 0x180244AD4 (sub_180244AD4.c)
 *     sub_180245730 @ 0x180245730 (sub_180245730.c)
 */

__int64 __fastcall SHELL32_264(__int64 a1, unsigned __int16 *a2, __int64 a3, OLECHAR *a4, IID *riid, void **ppv)
{
  BSTR bstrVal; // rbx
  unsigned int v9; // ebx
  LPVOID v10; // rax
  void *v11; // rdi
  VARIANTARG pvarg; // [rsp+30h] [rbp-58h] BYREF

  pvarg.pRecInfo = 0LL;
  bstrVal = a4;
  *ppv = 0LL;
  *(_OWORD *)&pvarg.vt = 0LL;
  if ( (a4
     || a3
     && a1
     && (*(int (__fastcall **)(__int64, unsigned __int16 *, __int64, VARIANTARG *))(*(_QWORD *)a1 + 136LL))(
          a1,
          a2,
          a3,
          &pvarg) >= 0
     && pvarg.vt == 8
     && (bstrVal = pvarg.bstrVal) != 0LL)
    && ((unsigned __int64)bstrVal < 0x10000 || *bstrVal) )
  {
    v10 = sub_1801119B0(0x8E0uLL);
    if ( v10 )
      v11 = (void *)sub_180244AD4((__int64)v10, (unsigned __int64)bstrVal, a1, a2);
    else
      v11 = 0LL;
    if ( v11 )
    {
      v9 = QISearch(v11, &stru_1805ACA90, riid, ppv);
      sub_180245730((volatile signed __int32 *)v11);
    }
    else
    {
      v9 = -2147024882;
    }
  }
  else
  {
    v9 = -2147024809;
  }
  VariantClear(&pvarg);
  return v9;
}
