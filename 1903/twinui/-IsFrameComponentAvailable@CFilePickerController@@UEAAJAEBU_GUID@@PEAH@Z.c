/*
 * XREFs of ?IsFrameComponentAvailable@CFilePickerController@@UEAAJAEBU_GUID@@PEAH@Z @ 0x180349330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::IsFrameComponentAvailable(
        CFilePickerController *this,
        const _GUID *clsidComponent,
        int *componentAvailable)
{
  int v3; // r9d
  unsigned int v5; // r10d
  const PickerRestriction *v6; // rdx
  PICKER_TYPE type; // r11d
  bool v8; // zf
  int v9; // eax
  unsigned int *v10; // rax
  unsigned int *v11; // rdx
  __int64 v12; // rcx

  *componentAvailable = 1;
  v3 = -1;
  v5 = 0;
  v6 = c_pickerRestrictionsByType;
  type = this->_pParams->type;
  do
  {
    v8 = v6->type == type;
    v9 = v5;
    ++v6;
    if ( !v8 )
      v9 = v3;
    ++v5;
    v3 = v9;
  }
  while ( v5 < 3 );
  if ( (this->m_isRestrictedPicker || type == PICKER_TYPE_FILE_UPDATE) && v9 != -1 )
  {
    v10 = &c_pickerRestrictionsByType[0].classIds[2 * v9].Data1 + v9;
    v11 = v10 + 8;
    while ( v10 != v11 )
    {
      v12 = *(_QWORD *)v10 - *(_QWORD *)&clsidComponent->Data1;
      if ( *(_QWORD *)v10 == *(_QWORD *)&clsidComponent->Data1 )
        v12 = *((_QWORD *)v10 + 1) - *(_QWORD *)clsidComponent->Data4;
      if ( !v12 )
      {
        *componentAvailable = 0;
        return 0LL;
      }
      v10 += 4;
    }
  }
  return 0LL;
}
