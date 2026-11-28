/*
 * XREFs of ?QueryInterface@CStandardEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047C840
 * Callers:
 *     ?Clone@CStandardEnum@@UEAAJPEAPEAVIEnumGeneric@@@Z @ 0x18047C5C0 (-Clone@CStandardEnum@@UEAAJPEAPEAVIEnumGeneric@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStandardEnum::QueryInterface(CStandardEnum *this, const struct _GUID *a2, CStandardEnum **a3)
{
  __int64 v3; // rax
  CStandardEnum *v4; // rdx
  __int64 v5; // rax

  v3 = *(_QWORD *)&a2->Data1 - *(_QWORD *)((char *)this + 12);
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)((char *)this + 12) )
    v3 = *(_QWORD *)a2->Data4 - *(_QWORD *)((char *)this + 20);
  if ( v3 )
  {
    v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
      v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IUnknown.Data4;
    v4 = 0LL;
    if ( !v5 )
      v4 = this;
  }
  else
  {
    v4 = this;
  }
  *a3 = v4;
  if ( v4 )
  {
    ++*((_DWORD *)this + 2);
    return 0LL;
  }
  else
  {
    *a3 = 0LL;
    return 2147500034LL;
  }
}
