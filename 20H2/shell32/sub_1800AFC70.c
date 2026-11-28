/*
 * XREFs of sub_1800AFC70 @ 0x1800AFC70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800AFD60 @ 0x1800AFD60 (sub_1800AFD60.c)
 *     sub_1800AFDB0 @ 0x1800AFDB0 (sub_1800AFDB0.c)
 */

__int64 __fastcall sub_1800AFC70(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT Instance_0; // edi
  IUnknown *v6; // rax
  IUnknown *v7; // rbx

  *a3 = 0LL;
  Instance_0 = -2147024882;
  v6 = (IUnknown *)sub_180040F50(0x48uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[4].lpVtbl = 0LL;
    v6[5].lpVtbl = 0LL;
    v6[6].lpVtbl = 0LL;
    v6[7].lpVtbl = 0LL;
    LODWORD(v6[8].lpVtbl) = 0;
    v6->lpVtbl = (struct IUnknownVtbl *)&off_18059A728;
    v6[1].lpVtbl = (struct IUnknownVtbl *)off_18059A688;
    v6[2].lpVtbl = (struct IUnknownVtbl *)off_18059A660;
    LODWORD(v6[3].lpVtbl) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    Instance_0 = SHCoCreateInstance_0(0LL, &stru_180601EE0, v7 + 1, &iid, (void **)&v7[4].lpVtbl);
    if ( Instance_0 >= 0 )
      Instance_0 = sub_1800AFDB0(v7, a2, a3);
    sub_1800AFD60(v7);
  }
  return (unsigned int)Instance_0;
}
