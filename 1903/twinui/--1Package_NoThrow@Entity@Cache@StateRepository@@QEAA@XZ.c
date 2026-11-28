/*
 * XREFs of ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1803CD95C
 * Callers:
 *     _lambda_0c37c1600930a15155a5eb9c2ae4abb7_::operator() @ 0x1803CDA08 (_lambda_0c37c1600930a15155a5eb9c2ae4abb7_--operator().c)
 * Callees:
 *     <none>
 */

void __fastcall StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow(
        StateRepository::Cache::Entity::Package_NoThrow *this)
{
  wchar_t *value; // rcx
  wchar_t *v3; // rcx
  wchar_t *v4; // rcx
  wchar_t *v5; // rcx

  value = this->m_mutableLocation.__ptr_.__value_;
  this->m_mutableLocation.__ptr_.__value_ = 0LL;
  if ( value )
    SRCache_Free();
  v3 = this->m_mutableLink.__ptr_.__value_;
  this->m_mutableLink.__ptr_.__value_ = 0LL;
  if ( v3 )
    SRCache_Free();
  v4 = this->m_installedLocation.__ptr_.__value_;
  this->m_installedLocation.__ptr_.__value_ = 0LL;
  if ( v4 )
    SRCache_Free();
  v5 = this->m_packageFullName.__ptr_.__value_;
  this->m_packageFullName.__ptr_.__value_ = 0LL;
  if ( v5 )
    SRCache_Free();
}
