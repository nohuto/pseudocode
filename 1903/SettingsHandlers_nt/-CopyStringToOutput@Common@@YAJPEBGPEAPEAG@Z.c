/*
 * XREFs of ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z @ 0x18009E7D0
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18009EACC (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 * Callees:
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18009EF1C (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0StringBuffer@Common@@QEAA@XZ @ 0x1801249B8 (--0StringBuffer@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x180124A70 (--1StringBuffer@Common@@QEAA@XZ.c)
 */

__int64 __fastcall Common::CopyStringToOutput(Common *this, unsigned __int16 *a2, unsigned __int16 **a3)
{
  const unsigned __int16 *v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Common::StringBuffer::StringBuffer((Common::StringBuffer *)&v8);
  v5 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)&v8, v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = 0;
    *(_QWORD *)a2 = v9;
    v9 = 0LL;
    v8 = 0;
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)v5,
      v8);
  }
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v8);
  return v6;
}
