/*
 * XREFs of sub_1800AB790 @ 0x1800AB790
 * Callers:
 *     sub_1800AB4F0 @ 0x1800AB4F0 (sub_1800AB4F0.c)
 *     sub_1800AB6A0 @ 0x1800AB6A0 (sub_1800AB6A0.c)
 *     sub_18013A390 @ 0x18013A390 (sub_18013A390.c)
 *     sub_18013A3A0 @ 0x18013A3A0 (sub_18013A3A0.c)
 *     sub_18013A3B0 @ 0x18013A3B0 (sub_18013A3B0.c)
 *     sub_18013A3C0 @ 0x18013A3C0 (sub_18013A3C0.c)
 *     sub_18013A3D0 @ 0x18013A3D0 (sub_18013A3D0.c)
 *     sub_18013A3E0 @ 0x18013A3E0 (sub_18013A3E0.c)
 *     sub_18013A3F0 @ 0x18013A3F0 (sub_18013A3F0.c)
 *     sub_18013A400 @ 0x18013A400 (sub_18013A400.c)
 *     sub_18013A410 @ 0x18013A410 (sub_18013A410.c)
 *     sub_18013A420 @ 0x18013A420 (sub_18013A420.c)
 *     sub_18013A430 @ 0x18013A430 (sub_18013A430.c)
 *     sub_18013A440 @ 0x18013A440 (sub_18013A440.c)
 *     sub_180547050 @ 0x180547050 (sub_180547050.c)
 *     sub_1805479E0 @ 0x1805479E0 (sub_1805479E0.c)
 *     sub_18055348C @ 0x18055348C (sub_18055348C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800AB790(void *that, IID *riid, void **ppv)
{
  HRESULT v6; // ecx
  __int64 v8; // rax

  v6 = QISearch(that, &stru_180599FA0, riid, ppv);
  if ( v6 < 0 )
  {
    v6 = QISearch(that, &stru_18059A040, riid, ppv);
    if ( v6 < 0 )
    {
      v8 = *(_QWORD *)&riid->Data1 - 0x11D0B8075B4DAE26LL;
      if ( *(_QWORD *)&riid->Data1 == 0x11D0B8075B4DAE26LL )
        v8 = *(_QWORD *)riid->Data4 - 0x7219D94FC0001598LL;
      if ( !v8 )
      {
        ++*((_DWORD *)that + 16);
        v6 = 0;
        *ppv = that;
      }
    }
  }
  return (unsigned int)v6;
}
