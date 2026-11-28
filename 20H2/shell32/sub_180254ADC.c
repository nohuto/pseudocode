/*
 * XREFs of sub_180254ADC @ 0x180254ADC
 * Callers:
 *     sub_180250C40 @ 0x180250C40 (sub_180250C40.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1802306DC @ 0x1802306DC (sub_1802306DC.c)
 *     sub_180250B48 @ 0x180250B48 (sub_180250B48.c)
 *     sub_180253D3C @ 0x180253D3C (sub_180253D3C.c)
 */

HLOCAL __fastcall sub_180254ADC(__int64 a1)
{
  HLOCAL result; // rax
  IStream **v3; // rbx
  IUnknown *v4; // rdx
  __int16 v5; // ax
  __int16 v6; // ax
  LPSTREAM *ppStm; // [rsp+58h] [rbp+10h] BYREF

  result = (HLOCAL)sub_1800A6D5C(a1, 64, 0x10uLL, &ppStm);
  if ( (int)result >= 0 )
  {
    v3 = ppStm;
    ppStm[1] = *(LPSTREAM *)(a1 + 72);
    v4 = *(IUnknown **)(a1 + 160);
    if ( v4 && CoMarshalInterThreadInterfaceInStream(&stru_180601B60, v4, v3) >= 0 )
    {
      v5 = sub_180253D3C();
      sub_180250B48(*(__int64 **)(a1 + 160), v5, 1);
      *(_DWORD *)(a1 + 196) = 1;
      if ( (unsigned int)SHCORE_162(&UnDecorator::getZName, v3, 0LL, 0LL, 0LL, 0LL, 16) )
        v3 = 0LL;
      if ( v3 )
      {
        v6 = sub_180253D3C();
        sub_180250B48(*(__int64 **)(a1 + 160), v6, 0);
        *(_DWORD *)(a1 + 196) = 0;
        sub_1802306DC(v3);
      }
    }
    return LocalFree(v3);
  }
  return result;
}
