/*
 * XREFs of ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z @ 0x18003E060
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18003E0BC (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18003E0BC.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18003DBB4 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall Common::CopyStringToOutput(Common *this, unsigned __int16 *a2, unsigned __int16 **a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  void *v6; // rcx
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = 0;
  v8 = 0LL;
  v4 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)&v8, (const unsigned __int16 *)this);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30,
      (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)v4);
    v6 = (void *)*((_QWORD *)&v8 + 1);
  }
  else
  {
    v6 = 0LL;
    *(_QWORD *)a2 = *((_QWORD *)&v8 + 1);
    v5 = 0;
  }
  if ( v6 )
    Common::GlobalHeap::Free(v6);
  return v5;
}
