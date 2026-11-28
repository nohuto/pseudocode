/*
 * XREFs of ?GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1800EB310
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z @ 0x1800EB628 (-_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?ConcatenateStringArray@CFontProps@@SAJPEAPEAGKPEAUtagPROPVARIANT@@@Z @ 0x180399CC4 (-ConcatenateStringArray@CFontProps@@SAJPEAPEAGKPEAUtagPROPVARIANT@@@Z.c)
 *     ?_TTCGetUniqueNames@CTTFProps@@AEAAJQEAPEAGKPEAK@Z @ 0x18039A4BC (-_TTCGetUniqueNames@CTTFProps@@AEAAJQEAPEAGKPEAK@Z.c)
 */

__int64 __fastcall CTTFProps::GetTitle(CTTFProps *this, struct tagPROPVARIANT *a2)
{
  int NameFromTable; // edi
  unsigned int v6; // r8d
  unsigned int v7; // esi
  __int64 v8; // rbp
  unsigned __int16 **v9; // rbx
  unsigned int v10[4]; // [rsp+20h] [rbp-B8h] BYREF
  unsigned __int16 *v11[16]; // [rsp+30h] [rbp-A8h] BYREF

  if ( *((_DWORD *)this + 9) )
  {
    memset_0(v11, 0, sizeof(v11));
    NameFromTable = CTTFProps::_TTCGetUniqueNames(this, v11, v6, v10);
    if ( !NameFromTable )
    {
      v7 = v10[0];
      NameFromTable = CFontProps::ConcatenateStringArray(v11, v10[0], a2);
      if ( v7 )
      {
        v8 = v7;
        v9 = v11;
        do
        {
          CoTaskMemFree(*v9);
          *v9++ = 0LL;
          --v8;
        }
        while ( v8 );
      }
    }
  }
  else
  {
    NameFromTable = CTTFProps::_GetNameFromTable(this, 4u, &a2->bstrVal);
    if ( NameFromTable >= 0 )
      a2->vt = 8;
  }
  return (unsigned int)NameFromTable;
}
